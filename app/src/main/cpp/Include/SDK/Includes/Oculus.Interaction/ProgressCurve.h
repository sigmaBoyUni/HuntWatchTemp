#pragma once
#include <BNMIncludes.hpp>

namespace Oculus {
	namespace Interaction {
		class ProgressCurve : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Oculus.Interaction", "ProgressCurve", BNM::Image("Oculus.Interaction.dll"));
			}
			
			/* @brief Orig Type: UnityEngine.AnimationCurve */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T _animationCurve() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_animationCurve");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.AnimationCurve */
			void set__animationCurve(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_animationCurve");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T _animationLength() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_animationLength");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Single */
			void set__animationLength(float value) {
				static BNM::Field<float> __bnm__field__ = StaticClass().GetField("_animationLength");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Func`1<System.Single> */
			template <typename T = void* /*GENERICTYPE*/> T _timeProvider() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_timeProvider");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Func`1<System.Single> */
			void set__timeProvider(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("_timeProvider");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T _animationStartTime() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_animationStartTime");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Single */
			void set__animationStartTime(float value) {
				static BNM::Field<float> __bnm__field__ = StaticClass().GetField("_animationStartTime");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: UnityEngine.AnimationCurve */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_AnimationCurve() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_AnimationCurve", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_AnimationCurve(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_AnimationCurve", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T get_AnimationLength() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_AnimationLength", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_AnimationLength(float $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_AnimationLength", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Func`1<System.Single> */
			template <typename T = void* /*GENERICTYPE*/> T get_TimeProvider() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_TimeProvider", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_TimeProvider(void* /*GENERICTYPE*/ $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_TimeProvider", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Copy(Oculus::Interaction::ProgressCurve* other) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Copy", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](other);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Start() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Start", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T Progress() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Progress", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T ProgressIn(float time) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ProgressIn", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](time);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T ProgressTime() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ProgressTime", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T End() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("End", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			
		};
	}
}
