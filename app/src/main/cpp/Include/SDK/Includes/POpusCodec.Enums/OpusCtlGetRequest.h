#pragma once
#include <BNMIncludes.hpp>

#undef Application
#undef Bitrate
#undef MaxBandwidth
#undef VBR
#undef Bandwidth
#undef Complexity
#undef InbandFec
#undef PacketLossPercentage
#undef Dtx
#undef VBRConstraint
#undef ForceChannels
#undef Signal
#undef LookAhead
#undef SampleRate
#undef FinalRange
#undef Pitch
#undef Gain
#undef LsbDepth
#undef LastPacketDurationRequest
namespace POpusCodec {
	namespace Enums {
		enum class OpusCtlGetRequest : int
		{
			Application = 4001,
			Bitrate = 4003,
			MaxBandwidth = 4005,
			VBR = 4007,
			Bandwidth = 4009,
			Complexity = 4011,
			InbandFec = 4013,
			PacketLossPercentage = 4015,
			Dtx = 4017,
			VBRConstraint = 4021,
			ForceChannels = 4023,
			Signal = 4025,
			LookAhead = 4027,
			SampleRate = 4029,
			FinalRange = 4031,
			Pitch = 4033,
			Gain = 4035,
			LsbDepth = 4037,
			LastPacketDurationRequest = 4039
		};
	}
}
