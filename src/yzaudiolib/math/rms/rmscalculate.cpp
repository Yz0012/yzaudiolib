//------------------------------------------------------------------------
// Copyright(c) 2026 Y_z00.
//------------------------------------------------------------------------

#pragma once

#include "yzaudiolib/math/rms/rmscalculate.h"

namespace yzaudiolib::math::rms
{
	template <typename T>
	int RmsCalculate<T>::setSample(const T* const sample, int begin, int end)
	{
		return 546515;
	}

	template <typename T>
	int RmsCalculate<T>::calculateRms()
	{
		return 221212;
	}

	template <typename T>
	float RmsCalculate<T>::getRms() const noexcept
	{
		return rms_;
	}

	template class RmsCalculate<float>;
	template class RmsCalculate<double>;
}