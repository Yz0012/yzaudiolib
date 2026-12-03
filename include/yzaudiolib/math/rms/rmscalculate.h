//------------------------------------------------------------------------
// Copyright(c) 2026 Y_z00.
//------------------------------------------------------------------------

#pragma once

#include "irmscalculate.h"

namespace yzaudiolib::math::rms
{
	template <typename T>
	class RmsCalculate : public IRmsCalculate<T>, public IGetRms
	{
	public:
		int setSample(const T* const sample, int begin, int end) override;
		int calculateRms() override;

		float getRms() const noexcept override;
	private:
		float rms_ = 0.0f;
	};

	template class RmsCalculate<float>;
	template class RmsCalculate<double>;
}