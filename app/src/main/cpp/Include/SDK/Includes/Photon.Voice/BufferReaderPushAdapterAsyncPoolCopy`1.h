#pragma once
#include <BNMIncludes.hpp>

namespace Photon {
	namespace Voice {
		class BufferReaderPushAdapterAsyncPoolCopy$1 : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Photon.Voice", "BufferReaderPushAdapterAsyncPoolCopy`1", BNM::Image("PhotonVoice.API.dll"));
			}
			
			/* @brief Orig Type: T[] */
			template <typename T = void*> T buffer() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("buffer");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: T[] */
			void set_buffer(void* value) {
				static BNM::Field<void*> __bnm__field__ = StaticClass().GetField("buffer");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Service(BNM::IL2CPP::Il2CppObject* localVoice) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Service", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](localVoice);
			}
			
		};
	}
}
