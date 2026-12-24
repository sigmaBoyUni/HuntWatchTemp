#pragma once
#include <BNMIncludes.hpp>

namespace Photon {
	namespace Voice {
		class ImageBufferNativeAlloc : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Photon.Voice", "ImageBufferNativeAlloc", BNM::Image("PhotonVoice.API.dll"));
			}
			
			/* @brief Orig Type: Photon.Voice.ImageBufferNativePool`1<Photon.Voice.ImageBufferNativeAlloc> */
			template <typename T = void* /*GENERICTYPE*/> T pool() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("pool");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: Photon.Voice.ImageBufferNativePool`1<Photon.Voice.ImageBufferNativeAlloc> */
			void set_pool(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("pool");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Release() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Release", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Dispose() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Dispose", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			
		};
	}
}
