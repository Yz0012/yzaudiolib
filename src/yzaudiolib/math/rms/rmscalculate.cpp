//------------------------------------------------------------------------
// Copyright(c) 2026 Y_z00.
//------------------------------------------------------------------------

#pragma once

#include "yzaudiolib/math/rms/rmscalculate.h"
#include "yzaudiolib/math/rms/rmsdatablock.h"

#include <cmath>

namespace yzaudiolib::math::rms
{
	template <typename T>
	int RmsCalculate<T>::calculateRms(RmsDataBlock<T> datablock)
	{
		int begin = datablock.begin;
		int end = datablock.end;
		const T* const sample = datablock.sample;

		if (end <= begin) return 1;

		float rms = 0.0;
		float allSampleSquare = 0.0;
		float averageAllSampleSquare = 0.0;
		float numSample = end - begin;

		for (size_t i = begin; i < end; ++i)
		{
			T sampleSquare = sample[i] * sample[i];
			allSampleSquare += sampleSquare;
		}

		averageAllSampleSquare = allSampleSquare / numSample;
		rms = std::sqrt(averageAllSampleSquare);

		rms_ = rms;

		return 0;
	}

	template <typename T>
	float RmsCalculate<T>::getRms() const noexcept
	{
		return rms_;
	}

	template class RmsCalculate<float>;
	template class RmsCalculate<double>;
}