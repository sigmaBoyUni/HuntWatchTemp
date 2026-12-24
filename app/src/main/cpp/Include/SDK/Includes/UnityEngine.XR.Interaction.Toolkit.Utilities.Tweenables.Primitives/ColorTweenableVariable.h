#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace XR {
		namespace Interaction {
			namespace Toolkit {
				namespace Utilities {
					namespace Tweenables {
						namespace Primitives {
							class ColorTweenableVariable : public BNM::IL2CPP::Il2CppObject
							{
								public:
								static BNM::Class StaticClass() {
									return BNM::Class("UnityEngine.XR.Interaction.Toolkit.Utilities.Tweenables.Primitives", "ColorTweenableVariable", BNM::Image("Unity.XR.Interaction.Toolkit.dll"));
								}
								
								/* @brief Orig Type: UnityEngine.XR.Interaction.Toolkit.AffordanceSystem.Theme.Primitives.ColorBlendMode */
								template <typename T = BNM::Types::byte> T $colorBlendMode$() {
									static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$colorBlendMode$");
									__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
									return __bnm__field__();
								}
								/* @param value Orig Type: UnityEngine.XR.Interaction.Toolkit.AffordanceSystem.Theme.Primitives.ColorBlendMode */
								void set_$colorBlendMode$(BNM::Types::byte value) {
									static BNM::Field<BNM::Types::byte> __bnm__field__ = StaticClass().GetField("$colorBlendMode$");
									__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
									__bnm__field__.Set(value);
								}
								/* @brief Orig Type: System.Single */
								template <typename T = float> T $colorBlendAmount$() {
									static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$colorBlendAmount$");
									__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
									return __bnm__field__();
								}
								/* @param value Orig Type: System.Single */
								void set_$colorBlendAmount$(float value) {
									static BNM::Field<float> __bnm__field__ = StaticClass().GetField("$colorBlendAmount$");
									__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
									__bnm__field__.Set(value);
								}
								
								/* @brief Orig Type: UnityEngine.XR.Interaction.Toolkit.AffordanceSystem.Theme.Primitives.ColorBlendMode */
								template <typename T = BNM::Types::byte> T get_colorBlendMode() {
									static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_colorBlendMode", 0);
									return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
								}
								/* @brief Orig Type: System.Void */
								template <typename T = void> T set_colorBlendMode(BNM::Types::byte $value) {
									static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_colorBlendMode", 1);
									return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
								}
								/* @brief Orig Type: System.Single */
								template <typename T = float> T get_colorBlendAmount() {
									static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_colorBlendAmount", 0);
									return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
								}
								/* @brief Orig Type: System.Void */
								template <typename T = void> T set_colorBlendAmount(float $value) {
									static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_colorBlendAmount", 1);
									return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
								}
								/* @brief Orig Type: Unity.Jobs.JobHandle */
								template <typename T = BNM::IL2CPP::Il2CppObject*> T ScheduleTweenJob(BNM::IL2CPP::Il2CppObject* jobData) {
									static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ScheduleTweenJob", 1);
									return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](jobData);
								}
								
							};
						}
					}
				}
			}
		}
	}
}
