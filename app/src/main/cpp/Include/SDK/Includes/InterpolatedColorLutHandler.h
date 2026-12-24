#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class InterpolatedColorLutHandler : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "InterpolatedColorLutHandler", BNM::Image("Oculus.VR.dll"));
		}
		
		/* @brief Orig Type: UnityEngine.Texture2D */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T _currentColorLutTargetTexture() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_currentColorLutTargetTexture");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Texture2D */
		void set__currentColorLutTargetTexture(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_currentColorLutTargetTexture");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: OVRPassthroughColorLut */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T $LutTarget$() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$LutTarget$");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: OVRPassthroughColorLut */
		void set_$LutTarget$(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("$LutTarget$");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: OVRPassthroughColorLut */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T get_LutTarget() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_LutTarget", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_LutTarget(BNM::IL2CPP::Il2CppObject* $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_LutTarget", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T ApplyStyleSettings(BNM::IL2CPP::Il2CppObject* style) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ApplyStyleSettings", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](style);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Update(BNM::IL2CPP::Il2CppObject* settings) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Update", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](settings);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Update_1(BNM::IL2CPP::Il2CppObject* lutSource, BNM::IL2CPP::Il2CppObject* lutTarget, float weight) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Update", 3);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](lutSource, lutTarget, weight);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Clear() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Clear", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		
	};
}
