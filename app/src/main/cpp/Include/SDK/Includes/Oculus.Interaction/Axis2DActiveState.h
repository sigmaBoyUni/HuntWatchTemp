#pragma once
#include <BNMIncludes.hpp>

namespace Oculus {
	namespace Interaction {
		class Axis2DActiveState : public BNM::UnityEngine::MonoBehaviour
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Oculus.Interaction", "Axis2DActiveState", BNM::Image("Oculus.Interaction.dll"));
			}
			
			/* @brief Orig Type: UnityEngine.Object */
			template <typename T = BNM::UnityEngine::Object*> T _inputAxis() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_inputAxis");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.Object */
			void set__inputAxis(BNM::UnityEngine::Object* value) {
				static BNM::Field<BNM::UnityEngine::Object*> __bnm__field__ = StaticClass().GetField("_inputAxis");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: Oculus.Interaction.Input.IAxis2D */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T $InputAxis$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$InputAxis$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: Oculus.Interaction.Input.IAxis2D */
			void set_$InputAxis$(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("$InputAxis$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: Oculus.Interaction.Axis2DActiveState/CheckComponent */
			template <typename T = int> T _checkAxis() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_checkAxis");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: Oculus.Interaction.Axis2DActiveState/CheckComponent */
			void set__checkAxis(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("_checkAxis");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: Oculus.Interaction.Axis2DActiveState/ComparisonMode */
			template <typename T = int> T _comparison() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_comparison");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: Oculus.Interaction.Axis2DActiveState/ComparisonMode */
			void set__comparison(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("_comparison");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T _absoluteValues() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_absoluteValues");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set__absoluteValues(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("_absoluteValues");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.Vector2 */
			template <typename T = BNM::Structures::Unity::Vector2> T _thresold() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_thresold");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.Vector2 */
			void set__thresold(BNM::Structures::Unity::Vector2 value) {
				static BNM::Field<BNM::Structures::Unity::Vector2> __bnm__field__ = StaticClass().GetField("_thresold");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T $Active$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$Active$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_$Active$(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("$Active$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T _started() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_started");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set__started(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("_started");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: Oculus.Interaction.Input.IAxis2D */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_InputAxis() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_InputAxis", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_InputAxis(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_InputAxis", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: Oculus.Interaction.Axis2DActiveState/CheckComponent */
			template <typename T = int> T get_CheckAxis() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_CheckAxis", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_CheckAxis(int $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_CheckAxis", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: Oculus.Interaction.Axis2DActiveState/ComparisonMode */
			template <typename T = int> T get_Comparison() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Comparison", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_Comparison(int $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_Comparison", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_AbsoluteValues() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_AbsoluteValues", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_AbsoluteValues(bool $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_AbsoluteValues", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_Active() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Active", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_Active(bool $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_Active", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Awake() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Awake", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Start() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Start", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnDisable() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnDisable", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Update() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Update", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T HandleValueUpdated(BNM::Structures::Unity::Vector2 $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("HandleValueUpdated", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T CheckGreaterThan(BNM::Structures::Unity::Vector2 $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CheckGreaterThan", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T CheckLessThan(BNM::Structures::Unity::Vector2 $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CheckLessThan", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			
		};
	}
}
