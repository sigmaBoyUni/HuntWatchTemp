#pragma once
#include <BNMIncludes.hpp>

#undef PayloadEncryption
#undef DatagramEncryption
#undef DatagramEncryptionRandomSequence
#undef DatagramEncryptionGCM
namespace Photon {
	namespace Realtime {
		enum class EncryptionMode : int
		{
			PayloadEncryption = 0,
			DatagramEncryption = 10,
			DatagramEncryptionRandomSequence = 11,
			DatagramEncryptionGCM = 13
		};
	}
}
