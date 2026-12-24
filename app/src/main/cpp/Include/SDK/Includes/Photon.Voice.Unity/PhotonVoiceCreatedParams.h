#pragma once
#include <BNMIncludes.hpp>

namespace Photon {
	namespace Voice {
		namespace Unity {
			class PhotonVoiceCreatedParams : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Photon.Voice.Unity", "PhotonVoiceCreatedParams", BNM::Image("PhotonVoice.API.dll"));
				}
				
				/* @brief Orig Type: Photon.Voice.LocalVoice */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T $Voice$() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$Voice$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Photon.Voice.LocalVoice */
				void set_$Voice$(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("$Voice$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Photon.Voice.IAudioDesc */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T $AudioDesc$() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$AudioDesc$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Photon.Voice.IAudioDesc */
				void set_$AudioDesc$(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("$AudioDesc$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: Photon.Voice.LocalVoice */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_Voice() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Voice", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_Voice(BNM::IL2CPP::Il2CppObject* $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_Voice", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: Photon.Voice.IAudioDesc */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_AudioDesc() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_AudioDesc", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_AudioDesc(BNM::IL2CPP::Il2CppObject* $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_AudioDesc", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				
			};
		}
	}
}
