//------------------------------------------------------------------------
// Copyright(c) 2026 Y_z00.
//------------------------------------------------------------------------

template <typename T>
class ReceiveVst3Audio
{
public:
	virtual ~ReceiveVst3Audio() = default;

	virtual int process(const T* const* input,
		T* const* output,
		const int numSamples,
		const int numChannels) = 0;
private:

};
