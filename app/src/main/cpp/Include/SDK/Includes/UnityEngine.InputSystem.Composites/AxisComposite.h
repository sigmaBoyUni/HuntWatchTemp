#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace InputSystem {
		namespace Composites {
			class AxisComposite : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("UnityEngine.InputSystem.Composites", "AxisComposite", BNM::Image("Unity.InputSystem.dll"));
				}
				
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T negative() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("negative");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set_negative(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("negative");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T positive() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("positive");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set_positive(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("positive");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Single */
				template <typename T = float> T minValue() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("minValue");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Single */
				void set_minValue(float value) {
					static BNM::Field<float> __bnm__field__ = StaticClass().GetField("minValue");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Single */
				template <typename T = float> T maxValue() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("maxValue");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Single */
				void set_maxValue(float value) {
					static BNM::Field<float> __bnm__field__ = StaticClass().GetField("maxValue");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.InputSystem.Composites.AxisComposite/WhichSideWins */
				template <typename T = int> T whichSideWins() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("whichSideWins");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.InputSystem.Composites.AxisComposite/WhichSideWins */
				void set_whichSideWins(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("whichSideWins");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: System.Single */
				template <typename T = float> T get_midPoint() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_midPoint", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Single */
				template <typename T = float> T ReadValue(BNM::IL2CPP::Il2CppObject* context) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadValue", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](context);
				}
				/* @brief Orig Type: System.Single */
				template <typename T = float> T EvaluateMagnitude(BNM::IL2CPP::Il2CppObject* context) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("EvaluateMagnitude", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](context);
				}
				
			};
		}
	}
}
