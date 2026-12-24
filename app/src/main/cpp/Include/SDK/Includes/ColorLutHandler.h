#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class ColorLutHandler : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "ColorLutHandler", BNM::Image("Oculus.VR.dll"));
		}
		
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T _currentFlipLutY() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_currentFlipLutY");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set__currentFlipLutY(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("_currentFlipLutY");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.Texture2D */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T _currentColorLutSourceTexture() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_currentColorLutSourceTexture");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Texture2D */
		void set__currentColorLutSourceTexture(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_currentColorLutSourceTexture");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: OVRPassthroughColorLut */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T $Lut$() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$Lut$");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: OVRPassthroughColorLut */
		void set_$Lut$(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("$Lut$");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T $Weight$() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$Weight$");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set_$Weight$(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("$Weight$");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T $IsValid$() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$IsValid$");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_$IsValid$(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("$IsValid$");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: OVRPassthroughColorLut */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T get_Lut() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Lut", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_Lut(BNM::IL2CPP::Il2CppObject* $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_Lut", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T get_Weight() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Weight", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_Weight(float $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_Weight", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T get_IsValid() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_IsValid", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_IsValid(bool $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_IsValid", 1);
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
		/* @brief Orig Type: OVRPassthroughColorLut */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T GetColorLutForTexture(BNM::IL2CPP::Il2CppObject* newTexture, BNM::IL2CPP::Il2CppObject* lut, BNM::IL2CPP::Il2CppObject* lastTexture, bool flipY) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetColorLutForTexture", 4);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](newTexture, lut, lastTexture, flipY);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Update_1(BNM::IL2CPP::Il2CppObject* lut, float weight) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Update", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](lut, weight);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Clear() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Clear", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		
	};
}
