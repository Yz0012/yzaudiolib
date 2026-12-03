//------------------------------------------------------------------------
// Copyright(c) 2026 Y_z00.
//------------------------------------------------------------------------

#pragma once

namespace yzaudiolib::math::rms
{
	template <typename T>
	class IRmsCalculate
	{
	public:
		virtual int setSample(const T* const sample, int begin, int end) = 0;
		virtual int calculateRms() = 0;
	};

	class IGetRms
	{
	public:
		virtual float getRms() const noexcept = 0;
	};
}