#pragma once
#include <BNMIncludes.hpp>

namespace Oculus {
	namespace Platform {
		namespace Models {
			class SystemVoipState : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Oculus.Platform.Models", "SystemVoipState", BNM::Image("Oculus.Platform.dll"));
				}
				
				/* @brief Orig Type: Oculus.Platform.VoipMuteState */
				template <typename T = int> T MicrophoneMuted() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("MicrophoneMuted");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Oculus.Platform.VoipMuteState */
				void set_MicrophoneMuted(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("MicrophoneMuted");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Oculus.Platform.SystemVoipStatus */
				template <typename T = int> T Status() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Status");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Oculus.Platform.SystemVoipStatus */
				void set_Status(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("Status");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				
				
			};
		}
	}
}
