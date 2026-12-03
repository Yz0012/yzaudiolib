//------------------------------------------------------------------------
// Copyright(c) 2026 Y_z00.
//------------------------------------------------------------------------

#pragma once

namespace yzaudiolib::math::rms
{
	template <typename R>
	struct RmsDataBlock;

	template <typename T>
	class IRmsCalculate
	{
	public:
		virtual int calculateRms(RmsDataBlock<T> data) = 0;
	};

	class IGetRms
	{
	public:
		virtual float getRms() const noexcept = 0;
	};
}