#pragma once
#include <BNMIncludes.hpp>

namespace Oculus {
	namespace Platform {
		namespace Models {
			class MicrophoneAvailabilityState : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Oculus.Platform.Models", "MicrophoneAvailabilityState", BNM::Image("Oculus.Platform.dll"));
				}
				
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T MicrophoneAvailable() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("MicrophoneAvailable");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set_MicrophoneAvailable(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("MicrophoneAvailable");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				
				
			};
		}
	}
}
