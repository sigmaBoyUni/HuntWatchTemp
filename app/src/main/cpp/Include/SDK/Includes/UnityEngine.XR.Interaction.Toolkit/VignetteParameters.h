#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace XR {
		namespace Interaction {
			namespace Toolkit {
				class VignetteParameters : public BNM::IL2CPP::Il2CppObject
				{
					public:
					static BNM::Class StaticClass() {
						return BNM::Class("UnityEngine.XR.Interaction.Toolkit", "VignetteParameters", BNM::Image("Unity.XR.Interaction.Toolkit.dll"));
					}
					
					/* @brief Orig Type: System.Single */
					template <typename T = float> T m_ApertureSize() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_ApertureSize");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Single */
					void set_m_ApertureSize(float value) {
						static BNM::Field<float> __bnm__field__ = StaticClass().GetField("m_ApertureSize");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Single */
					template <typename T = float> T m_FeatheringEffect() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_FeatheringEffect");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Single */
					void set_m_FeatheringEffect(float value) {
						static BNM::Field<float> __bnm__field__ = StaticClass().GetField("m_FeatheringEffect");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Single */
					template <typename T = float> T m_EaseInTime() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_EaseInTime");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Single */
					void set_m_EaseInTime(float value) {
						static BNM::Field<float> __bnm__field__ = StaticClass().GetField("m_EaseInTime");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Single */
					template <typename T = float> T m_EaseOutTime() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_EaseOutTime");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Single */
					void set_m_EaseOutTime(float value) {
						static BNM::Field<float> __bnm__field__ = StaticClass().GetField("m_EaseOutTime");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T m_EaseInTimeLock() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_EaseInTimeLock");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Boolean */
					void set_m_EaseInTimeLock(bool value) {
						static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_EaseInTimeLock");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Single */
					template <typename T = float> T m_EaseOutDelayTime() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_EaseOutDelayTime");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Single */
					void set_m_EaseOutDelayTime(float value) {
						static BNM::Field<float> __bnm__field__ = StaticClass().GetField("m_EaseOutDelayTime");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: UnityEngine.Color */
					template <typename T = BNM::Structures::Unity::Color> T m_VignetteColor() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_VignetteColor");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: UnityEngine.Color */
					void set_m_VignetteColor(BNM::Structures::Unity::Color value) {
						static BNM::Field<BNM::Structures::Unity::Color> __bnm__field__ = StaticClass().GetField("m_VignetteColor");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: UnityEngine.Color */
					template <typename T = BNM::Structures::Unity::Color> T m_VignetteColorBlend() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_VignetteColorBlend");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: UnityEngine.Color */
					void set_m_VignetteColorBlend(BNM::Structures::Unity::Color value) {
						static BNM::Field<BNM::Structures::Unity::Color> __bnm__field__ = StaticClass().GetField("m_VignetteColorBlend");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Single */
					template <typename T = float> T m_ApertureVerticalPosition() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_ApertureVerticalPosition");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Single */
					void set_m_ApertureVerticalPosition(float value) {
						static BNM::Field<float> __bnm__field__ = StaticClass().GetField("m_ApertureVerticalPosition");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					
					/* @brief Orig Type: System.Single */
					template <typename T = float> T get_apertureSize() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_apertureSize", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T set_apertureSize(float $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_apertureSize", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					/* @brief Orig Type: System.Single */
					template <typename T = float> T get_featheringEffect() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_featheringEffect", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T set_featheringEffect(float $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_featheringEffect", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					/* @brief Orig Type: System.Single */
					template <typename T = float> T get_easeInTime() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_easeInTime", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T set_easeInTime(float $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_easeInTime", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					/* @brief Orig Type: System.Single */
					template <typename T = float> T get_easeOutTime() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_easeOutTime", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T set_easeOutTime(float $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_easeOutTime", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T get_easeInTimeLock() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_easeInTimeLock", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T set_easeInTimeLock(bool $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_easeInTimeLock", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					/* @brief Orig Type: System.Single */
					template <typename T = float> T get_easeOutDelayTime() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_easeOutDelayTime", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T set_easeOutDelayTime(float $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_easeOutDelayTime", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					/* @brief Orig Type: UnityEngine.Color */
					template <typename T = BNM::Structures::Unity::Color> T get_vignetteColor() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_vignetteColor", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T set_vignetteColor(BNM::Structures::Unity::Color $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_vignetteColor", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					/* @brief Orig Type: UnityEngine.Color */
					template <typename T = BNM::Structures::Unity::Color> T get_vignetteColorBlend() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_vignetteColorBlend", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T set_vignetteColorBlend(BNM::Structures::Unity::Color $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_vignetteColorBlend", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					/* @brief Orig Type: System.Single */
					template <typename T = float> T get_apertureVerticalPosition() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_apertureVerticalPosition", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T set_apertureVerticalPosition(float $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_apertureVerticalPosition", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T CopyFrom(UnityEngine::XR::Interaction::Toolkit::VignetteParameters* parameters) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CopyFrom", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](parameters);
					}
					
				};
			}
		}
	}
}
