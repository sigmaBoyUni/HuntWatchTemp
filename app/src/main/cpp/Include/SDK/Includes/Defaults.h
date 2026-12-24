#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class Defaults

	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "Defaults", BNM::Image("Unity.XR.Interaction.Toolkit.dll"));
		}
		
		/* @brief Orig Type: System.Single */
		template <typename T = float> static T apertureSizeMax() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("apertureSizeMax");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		static void set_apertureSizeMax(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("apertureSizeMax");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> static T featheringEffectMax() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("featheringEffectMax");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		static void set_featheringEffectMax(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("featheringEffectMax");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> static T apertureVerticalPositionMax() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("apertureVerticalPositionMax");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		static void set_apertureVerticalPositionMax(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("apertureVerticalPositionMax");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> static T apertureVerticalPositionMin() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("apertureVerticalPositionMin");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		static void set_apertureVerticalPositionMin(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("apertureVerticalPositionMin");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> static T apertureSizeDefault() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("apertureSizeDefault");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		static void set_apertureSizeDefault(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("apertureSizeDefault");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> static T featheringEffectDefault() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("featheringEffectDefault");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		static void set_featheringEffectDefault(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("featheringEffectDefault");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> static T easeInTimeDefault() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("easeInTimeDefault");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		static void set_easeInTimeDefault(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("easeInTimeDefault");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> static T easeOutTimeDefault() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("easeOutTimeDefault");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		static void set_easeOutTimeDefault(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("easeOutTimeDefault");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T easeInTimeLockDefault() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("easeInTimeLockDefault");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		static void set_easeInTimeLockDefault(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("easeInTimeLockDefault");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> static T easeOutDelayTimeDefault() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("easeOutDelayTimeDefault");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		static void set_easeOutDelayTimeDefault(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("easeOutDelayTimeDefault");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.Color */
		template <typename T = BNM::Structures::Unity::Color> static T vignetteColorDefault() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("vignetteColorDefault");
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Color */
		static void set_vignetteColorDefault(BNM::Structures::Unity::Color value) {
			static BNM::Field<BNM::Structures::Unity::Color> __bnm__field__ = StaticClass().GetField("vignetteColorDefault");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.Color */
		template <typename T = BNM::Structures::Unity::Color> static T vignetteColorBlendDefault() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("vignetteColorBlendDefault");
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Color */
		static void set_vignetteColorBlendDefault(BNM::Structures::Unity::Color value) {
			static BNM::Field<BNM::Structures::Unity::Color> __bnm__field__ = StaticClass().GetField("vignetteColorBlendDefault");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> static T apertureVerticalPositionDefault() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("apertureVerticalPositionDefault");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		static void set_apertureVerticalPositionDefault(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("apertureVerticalPositionDefault");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.XR.Interaction.Toolkit.VignetteParameters */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T defaultEffect() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("defaultEffect");
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.XR.Interaction.Toolkit.VignetteParameters */
		static void set_defaultEffect(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("defaultEffect");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.XR.Interaction.Toolkit.VignetteParameters */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T noEffect() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("noEffect");
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.XR.Interaction.Toolkit.VignetteParameters */
		static void set_noEffect(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("noEffect");
			__bnm__field__.Set(value);
		}
		
		
	};
}
