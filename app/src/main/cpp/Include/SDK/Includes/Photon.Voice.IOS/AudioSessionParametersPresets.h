#pragma once
#include <BNMIncludes.hpp>

namespace Photon {
	namespace Voice {
		namespace IOS {
			class AudioSessionParametersPresets

			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Photon.Voice.IOS", "AudioSessionParametersPresets", BNM::Image("PhotonVoice.API.dll"));
				}
				
				/* @brief Orig Type: Photon.Voice.IOS.AudioSessionParameters */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T Game() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Game");
					return __bnm__field__();
				}
				/* @param value Orig Type: Photon.Voice.IOS.AudioSessionParameters */
				static void set_Game(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("Game");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Photon.Voice.IOS.AudioSessionParameters */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T VoIP() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("VoIP");
					return __bnm__field__();
				}
				/* @param value Orig Type: Photon.Voice.IOS.AudioSessionParameters */
				static void set_VoIP(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("VoIP");
					__bnm__field__.Set(value);
				}
				
				
			};
		}
	}
}
