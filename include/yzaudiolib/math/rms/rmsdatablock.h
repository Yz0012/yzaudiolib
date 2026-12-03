//------------------------------------------------------------------------
// Copyright(c) 2026 Y_z00.
//------------------------------------------------------------------------

#pragma once

namespace yzaudiolib::math::rms
{
	template <typename R>
	struct RmsDataBlock
	{
		const R* const sample;
		int begin;
		int end;
	};
}