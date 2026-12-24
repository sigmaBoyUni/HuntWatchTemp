#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace XR {
		namespace Interaction {
			namespace Toolkit {
				namespace Inputs {
					namespace Interactions {
						class SectorInteraction : public BNM::IL2CPP::Il2CppObject
						{
							public:
							static BNM::Class StaticClass() {
								return BNM::Class("UnityEngine.XR.Interaction.Toolkit.Inputs.Interactions", "SectorInteraction", BNM::Image("Unity.XR.Interaction.Toolkit.dll"));
							}
							
							/* @brief Orig Type: UnityEngine.XR.Interaction.Toolkit.Inputs.Interactions.SectorInteraction/Directions */
							template <typename T = int> T directions() {
								static BNM::Field<T> __bnm__field__ = StaticClass().GetField("directions");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								return __bnm__field__();
							}
							/* @param value Orig Type: UnityEngine.XR.Interaction.Toolkit.Inputs.Interactions.SectorInteraction/Directions */
							void set_directions(int value) {
								static BNM::Field<int> __bnm__field__ = StaticClass().GetField("directions");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								__bnm__field__.Set(value);
							}
							/* @brief Orig Type: UnityEngine.XR.Interaction.Toolkit.Inputs.Interactions.SectorInteraction/SweepBehavior */
							template <typename T = int> T sweepBehavior() {
								static BNM::Field<T> __bnm__field__ = StaticClass().GetField("sweepBehavior");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								return __bnm__field__();
							}
							/* @param value Orig Type: UnityEngine.XR.Interaction.Toolkit.Inputs.Interactions.SectorInteraction/SweepBehavior */
							void set_sweepBehavior(int value) {
								static BNM::Field<int> __bnm__field__ = StaticClass().GetField("sweepBehavior");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								__bnm__field__.Set(value);
							}
							/* @brief Orig Type: System.Single */
							template <typename T = float> T pressPoint() {
								static BNM::Field<T> __bnm__field__ = StaticClass().GetField("pressPoint");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								return __bnm__field__();
							}
							/* @param value Orig Type: System.Single */
							void set_pressPoint(float value) {
								static BNM::Field<float> __bnm__field__ = StaticClass().GetField("pressPoint");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								__bnm__field__.Set(value);
							}
							/* @brief Orig Type: System.Single */
							template <typename T = float> static T $defaultPressPoint$() {
								static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$defaultPressPoint$");
								return __bnm__field__();
							}
							/* @param value Orig Type: System.Single */
							static void set_$defaultPressPoint$(float value) {
								static BNM::Field<float> __bnm__field__ = StaticClass().GetField("$defaultPressPoint$");
								__bnm__field__.Set(value);
							}
							/* @brief Orig Type: UnityEngine.XR.Interaction.Toolkit.Inputs.Interactions.SectorInteraction/State */
							template <typename T = int> T m_State() {
								static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_State");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								return __bnm__field__();
							}
							/* @param value Orig Type: UnityEngine.XR.Interaction.Toolkit.Inputs.Interactions.SectorInteraction/State */
							void set_m_State(int value) {
								static BNM::Field<int> __bnm__field__ = StaticClass().GetField("m_State");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								__bnm__field__.Set(value);
							}
							/* @brief Orig Type: System.Boolean */
							template <typename T = bool> T m_WasValidDirection() {
								static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_WasValidDirection");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								return __bnm__field__();
							}
							/* @param value Orig Type: System.Boolean */
							void set_m_WasValidDirection(bool value) {
								static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_WasValidDirection");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								__bnm__field__.Set(value);
							}
							
							/* @brief Orig Type: System.Single */
							template <typename T = float> T get_pressPointOrDefault() {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_pressPointOrDefault", 0);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
							}
							/* @brief Orig Type: System.Single */
							template <typename T = float> static T get_defaultPressPoint() {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_defaultPressPoint", 0);
								return __bnm__method__();
							}
							/* @brief Orig Type: System.Void */
							template <typename T = void> static T set_defaultPressPoint(float $value) {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_defaultPressPoint", 1);
								return __bnm__method__($value);
							}
							/* @brief Orig Type: System.Void */
							template <typename T = void> T Process(BNM::IL2CPP::Il2CppObject* context) {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Process", 1);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](context);
							}
							/* @brief Orig Type: System.Boolean */
							template <typename T = bool> T IsValidDirection(BNM::IL2CPP::Il2CppObject* context) {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsValidDirection", 1);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](context);
							}
							/* @brief Orig Type: UnityEngine.XR.Interaction.Toolkit.Inputs.Interactions.SectorInteraction/Directions */
							template <typename T = int> static T GetNearestDirection(int $value) {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetNearestDirection", 1);
								return __bnm__method__($value);
							}
							/* @brief Orig Type: System.Void */
							template <typename T = void> T Reset() {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Reset", 0);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
							}
							/* @brief Orig Type: System.Void */
							template <typename T = void> static T Initialize() {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Initialize", 0);
								return __bnm__method__();
							}
							
						};
					}
				}
			}
		}
	}
}
