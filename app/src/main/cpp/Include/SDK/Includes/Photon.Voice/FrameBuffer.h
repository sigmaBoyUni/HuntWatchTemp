#pragma once
#include <BNMIncludes.hpp>

namespace Photon {
	namespace Voice {
		struct FrameBuffer
		{
			static BNM::Class StaticClass() {
				return BNM::Class("Photon.Voice", "FrameBuffer", BNM::Image("PhotonVoice.API.dll"));
			}
			
			BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* array;
			int offset;
			int count;
			BNM::IL2CPP::Il2CppObject* disposer;
			bool disposed;
			int refCnt;
			BNM::IL2CPP::Il2CppObject* gcHandle;
			BNM::Types::nuint ptr;
			bool pinned;
			static int statDisposerCreated;
			static int statDisposerDisposed;
			static int statPinned;
			static int statUnpinned;
			BNM::Types::byte $Flags$;
			
			
		};
	}
}
