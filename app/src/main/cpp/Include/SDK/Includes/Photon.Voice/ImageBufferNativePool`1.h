#pragma once
#include <BNMIncludes.hpp>

namespace Photon {
	namespace Voice {
		class ImageBufferNativePool$1 : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Photon.Voice", "ImageBufferNativePool`1", BNM::Image("PhotonVoice.API.dll"));
			}
			
			/* @brief Orig Type: Photon.Voice.ImageBufferNativePool`1/Factory<T> */
			template <typename T = void* /*GENERICTYPE*/> T factory() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("factory");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: Photon.Voice.ImageBufferNativePool`1/Factory<T> */
			void set_factory(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("factory");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: T */
			template <typename T = void*> T createObject(BNM::IL2CPP::Il2CppObject* info) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("createObject", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](info);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T destroyObject(void* obj) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("destroyObject", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](obj);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T infosMatch(BNM::IL2CPP::Il2CppObject* i0, BNM::IL2CPP::Il2CppObject* i1) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("infosMatch", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](i0, i1);
			}
			
		};
	}
}
