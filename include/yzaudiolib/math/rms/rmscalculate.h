//------------------------------------------------------------------------
// Copyright(c) 2026 Y_z00.
//------------------------------------------------------------------------

#pragma once

#include "irmscalculate.h"

namespace yzaudiolib::math::rms
{
	template <typename R>
	struct RmsDataBlock;

	template <typename T>
	class RmsCalculate : public IRmsCalculate<T>, public IGetRms
	{
	public:
		int calculateRms(RmsDataBlock<T> data) override;

		float getRms() const noexcept override;
	private:
		float rms_ = 0.0f;
	};
}