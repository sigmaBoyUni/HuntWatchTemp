#pragma once
#include <BNMIncludes.hpp>

namespace Oculus {
	namespace Platform {
		namespace Models {
			class NetSyncVoipAttenuationValue : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Oculus.Platform.Models", "NetSyncVoipAttenuationValue", BNM::Image("Oculus.Platform.dll"));
				}
				
				/* @brief Orig Type: System.Single */
				template <typename T = float> T Decibels() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Decibels");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Single */
				void set_Decibels(float value) {
					static BNM::Field<float> __bnm__field__ = StaticClass().GetField("Decibels");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Single */
				template <typename T = float> T Distance() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Distance");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Single */
				void set_Distance(float value) {
					static BNM::Field<float> __bnm__field__ = StaticClass().GetField("Distance");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				
				
			};
		}
	}
}
