#pragma once
#include <BNMIncludes.hpp>

namespace Photon {
	namespace Voice {
		class ImageBufferNativeGCHandleSinglePlane : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Photon.Voice", "ImageBufferNativeGCHandleSinglePlane", BNM::Image("PhotonVoice.API.dll"));
			}
			
			/* @brief Orig Type: Photon.Voice.ImageBufferNativePool`1<Photon.Voice.ImageBufferNativeGCHandleSinglePlane> */
			template <typename T = void* /*GENERICTYPE*/> T pool() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("pool");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: Photon.Voice.ImageBufferNativePool`1<Photon.Voice.ImageBufferNativeGCHandleSinglePlane> */
			void set_pool(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("pool");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Runtime.InteropServices.GCHandle */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T planeHandle() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("planeHandle");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Runtime.InteropServices.GCHandle */
			void set_planeHandle(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("planeHandle");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.Void */
			template <typename T = void> T PinPlane(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* plane) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("PinPlane", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](plane);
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
