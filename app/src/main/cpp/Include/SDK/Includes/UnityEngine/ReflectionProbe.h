#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	class ReflectionProbe : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("UnityEngine", "ReflectionProbe", BNM::Image("UnityEngine.CoreModule.dll"));
		}
		
		/* @brief Orig Type: System.Action`2<UnityEngine.ReflectionProbe,UnityEngine.ReflectionProbe/ReflectionProbeEvent> */
		template <typename T = void* /*GENERICTYPE*/> static T reflectionProbeChanged() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("reflectionProbeChanged");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Action`2<UnityEngine.ReflectionProbe,UnityEngine.ReflectionProbe/ReflectionProbeEvent> */
		static void set_reflectionProbeChanged(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("reflectionProbeChanged");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Action`1<UnityEngine.Texture> */
		template <typename T = void* /*GENERICTYPE*/> static T defaultReflectionTexture() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("defaultReflectionTexture");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Action`1<UnityEngine.Texture> */
		static void set_defaultReflectionTexture(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("defaultReflectionTexture");
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T CallReflectionProbeEvent(UnityEngine::ReflectionProbe* probe, int probeEvent) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CallReflectionProbeEvent", 2);
			return __bnm__method__(probe, probeEvent);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T CallSetDefaultReflection(BNM::IL2CPP::Il2CppObject* defaultReflectionCubemap) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CallSetDefaultReflection", 1);
			return __bnm__method__(defaultReflectionCubemap);
		}
		
	};
}
