#pragma once
#include <BNMIncludes.hpp>

namespace Photon {
	namespace Voice {
		namespace Unity {
			class AndroidAudioInParameters : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Photon.Voice.Unity", "AndroidAudioInParameters", BNM::Image("PhotonVoice.API.dll"));
				}
				
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T EnableAEC() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("EnableAEC");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set_EnableAEC(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("EnableAEC");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T EnableAGC() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("EnableAGC");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set_EnableAGC(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("EnableAGC");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T EnableNS() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("EnableNS");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set_EnableNS(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("EnableNS");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				
				
			};
		}
	}
}
