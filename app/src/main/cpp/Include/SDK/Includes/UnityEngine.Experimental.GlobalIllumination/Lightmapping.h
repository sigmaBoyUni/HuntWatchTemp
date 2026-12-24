#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace Experimental {
		namespace GlobalIllumination {
			class Lightmapping

			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("UnityEngine.Experimental.GlobalIllumination", "Lightmapping", BNM::Image("UnityEngine.CoreModule.dll"));
				}
				
				/* @brief Orig Type: UnityEngine.Experimental.GlobalIllumination.Lightmapping/RequestLightsDelegate */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T s_DefaultDelegate() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_DefaultDelegate");
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.Experimental.GlobalIllumination.Lightmapping/RequestLightsDelegate */
				static void set_s_DefaultDelegate(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("s_DefaultDelegate");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.Experimental.GlobalIllumination.Lightmapping/RequestLightsDelegate */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T s_RequestLightsDelegate() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_RequestLightsDelegate");
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.Experimental.GlobalIllumination.Lightmapping/RequestLightsDelegate */
				static void set_s_RequestLightsDelegate(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("s_RequestLightsDelegate");
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T SetDelegate(BNM::IL2CPP::Il2CppObject* del) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetDelegate", 1);
					return __bnm__method__(del);
				}
				/* @brief Orig Type: UnityEngine.Experimental.GlobalIllumination.Lightmapping/RequestLightsDelegate */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T GetDelegate() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetDelegate", 0);
					return __bnm__method__();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T ResetDelegate() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ResetDelegate", 0);
					return __bnm__method__();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T RequestLights(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* lights, BNM::Types::nuint outLightsPtr, int outLightsCount) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RequestLights", 3);
					return __bnm__method__(lights, outLightsPtr, outLightsCount);
				}
				
			};
		}
	}
}
