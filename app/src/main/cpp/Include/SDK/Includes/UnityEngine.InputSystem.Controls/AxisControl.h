#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace InputSystem {
		namespace Controls {
			class AxisControl : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("UnityEngine.InputSystem.Controls", "AxisControl", BNM::Image("Unity.InputSystem.dll"));
				}
				
				/* @brief Orig Type: UnityEngine.InputSystem.Controls.AxisControl/Clamp */
				template <typename T = int> T clamp() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("clamp");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.InputSystem.Controls.AxisControl/Clamp */
				void set_clamp(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("clamp");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Single */
				template <typename T = float> T clampMin() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("clampMin");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Single */
				void set_clampMin(float value) {
					static BNM::Field<float> __bnm__field__ = StaticClass().GetField("clampMin");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Single */
				template <typename T = float> T clampMax() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("clampMax");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Single */
				void set_clampMax(float value) {
					static BNM::Field<float> __bnm__field__ = StaticClass().GetField("clampMax");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Single */
				template <typename T = float> T clampConstant() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("clampConstant");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Single */
				void set_clampConstant(float value) {
					static BNM::Field<float> __bnm__field__ = StaticClass().GetField("clampConstant");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T invert() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("invert");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set_invert(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("invert");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T normalize() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("normalize");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set_normalize(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("normalize");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Single */
				template <typename T = float> T normalizeMin() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("normalizeMin");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Single */
				void set_normalizeMin(float value) {
					static BNM::Field<float> __bnm__field__ = StaticClass().GetField("normalizeMin");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Single */
				template <typename T = float> T normalizeMax() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("normalizeMax");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Single */
				void set_normalizeMax(float value) {
					static BNM::Field<float> __bnm__field__ = StaticClass().GetField("normalizeMax");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Single */
				template <typename T = float> T normalizeZero() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("normalizeZero");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Single */
				void set_normalizeZero(float value) {
					static BNM::Field<float> __bnm__field__ = StaticClass().GetField("normalizeZero");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T scale() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("scale");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set_scale(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("scale");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Single */
				template <typename T = float> T scaleFactor() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("scaleFactor");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Single */
				void set_scaleFactor(float value) {
					static BNM::Field<float> __bnm__field__ = StaticClass().GetField("scaleFactor");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: System.Single */
				template <typename T = float> T Preprocess(float $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Preprocess", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Single */
				template <typename T = float> T Unpreprocess(float $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Unpreprocess", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T FinishSetup() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FinishSetup", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Single */
				template <typename T = float> T ReadUnprocessedValueFromState(void* /*POINTER*/ statePtr) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadUnprocessedValueFromState", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](statePtr);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T WriteValueIntoState(float $value, void* /*POINTER*/ statePtr) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("WriteValueIntoState", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value, statePtr);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T CompareValue(void* /*POINTER*/ firstStatePtr, void* /*POINTER*/ secondStatePtr) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CompareValue", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](firstStatePtr, secondStatePtr);
				}
				/* @brief Orig Type: System.Single */
				template <typename T = float> T EvaluateMagnitude(void* /*POINTER*/ statePtr) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("EvaluateMagnitude", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](statePtr);
				}
				/* @brief Orig Type: System.Single */
				template <typename T = float> T EvaluateMagnitude_1(float $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("EvaluateMagnitude", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: UnityEngine.InputSystem.Utilities.FourCC */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T CalculateOptimizedControlDataType() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CalculateOptimizedControlDataType", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				
			};
		}
	}
}
