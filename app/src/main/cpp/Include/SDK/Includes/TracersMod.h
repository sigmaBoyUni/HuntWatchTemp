#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class TracersMod : public BNM::UnityEngine::MonoBehaviour
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "TracersMod", BNM::Image("Assembly-CSharp.dll"));
		}
		
		/* @brief Orig Type: System.Collections.Generic.Dictionary`2<VRRig,TracersMod/Tracer> */
		template <typename T = void* /*GENERICTYPE*/> T tracers() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("tracers");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Collections.Generic.Dictionary`2<VRRig,TracersMod/Tracer> */
		void set_tracers(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("tracers");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> static T tracerWidth() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("tracerWidth");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		static void set_tracerWidth(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("tracerWidth");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> static T hueSpeed() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("hueSpeed");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		static void set_hueSpeed(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("hueSpeed");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.Shader */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T tracerShader() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("tracerShader");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Shader */
		void set_tracerShader(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("tracerShader");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Start() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Start", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Update() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Update", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T OnDisable() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnDisable", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		
	};
}
