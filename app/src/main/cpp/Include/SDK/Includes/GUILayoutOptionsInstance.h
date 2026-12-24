#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class GUILayoutOptionsInstance : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "GUILayoutOptionsInstance", BNM::Image("Sirenix.Utilities.dll"));
		}
		
		/* @brief Orig Type: System.Single */
		template <typename T = float> T $value() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("value");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set_$value(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("value");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: Sirenix.Utilities.GUILayoutOptions/GUILayoutOptionsInstance */
		template <typename T = GlobalNamespace::GUILayoutOptionsInstance*> T Parent() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Parent");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: Sirenix.Utilities.GUILayoutOptions/GUILayoutOptionsInstance */
		void set_Parent(GlobalNamespace::GUILayoutOptionsInstance* value) {
			static BNM::Field<GlobalNamespace::GUILayoutOptionsInstance*> __bnm__field__ = StaticClass().GetField("Parent");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: Sirenix.Utilities.GUILayoutOptions/GUILayoutOptionType */
		template <typename T = int> T GUILayoutOptionType() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("GUILayoutOptionType");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: Sirenix.Utilities.GUILayoutOptions/GUILayoutOptionType */
		void set_GUILayoutOptionType(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("GUILayoutOptionType");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: UnityEngine.GUILayoutOption[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T GetCachedOptions() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetCachedOptions", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: UnityEngine.GUILayoutOption[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T op_Implicit(GlobalNamespace::GUILayoutOptionsInstance* options) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("op_Implicit", 1);
			return __bnm__method__(options);
		}
		/* @brief Orig Type: UnityEngine.GUILayoutOption[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T CreateOptionsArary() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateOptionsArary", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: Sirenix.Utilities.GUILayoutOptions/GUILayoutOptionsInstance */
		template <typename T = GlobalNamespace::GUILayoutOptionsInstance*> T Clone() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Clone", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: Sirenix.Utilities.GUILayoutOptions/GUILayoutOptionsInstance */
		template <typename T = GlobalNamespace::GUILayoutOptionsInstance*> T Width(float width) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Width", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](width);
		}
		/* @brief Orig Type: Sirenix.Utilities.GUILayoutOptions/GUILayoutOptionsInstance */
		template <typename T = GlobalNamespace::GUILayoutOptionsInstance*> T Height(float height) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Height", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](height);
		}
		/* @brief Orig Type: Sirenix.Utilities.GUILayoutOptions/GUILayoutOptionsInstance */
		template <typename T = GlobalNamespace::GUILayoutOptionsInstance*> T MaxHeight(float height) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("MaxHeight", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](height);
		}
		/* @brief Orig Type: Sirenix.Utilities.GUILayoutOptions/GUILayoutOptionsInstance */
		template <typename T = GlobalNamespace::GUILayoutOptionsInstance*> T MaxWidth(float width) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("MaxWidth", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](width);
		}
		/* @brief Orig Type: Sirenix.Utilities.GUILayoutOptions/GUILayoutOptionsInstance */
		template <typename T = GlobalNamespace::GUILayoutOptionsInstance*> T MinHeight(float height) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("MinHeight", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](height);
		}
		/* @brief Orig Type: Sirenix.Utilities.GUILayoutOptions/GUILayoutOptionsInstance */
		template <typename T = GlobalNamespace::GUILayoutOptionsInstance*> T MinWidth(float width) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("MinWidth", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](width);
		}
		/* @brief Orig Type: Sirenix.Utilities.GUILayoutOptions/GUILayoutOptionsInstance */
		template <typename T = GlobalNamespace::GUILayoutOptionsInstance*> T ExpandHeight(bool expand) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ExpandHeight", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](expand);
		}
		/* @brief Orig Type: Sirenix.Utilities.GUILayoutOptions/GUILayoutOptionsInstance */
		template <typename T = GlobalNamespace::GUILayoutOptionsInstance*> T ExpandWidth(bool expand) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ExpandWidth", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](expand);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T SetValue(int type, float $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetValue", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](type, $value);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T SetValue_1(int type, bool $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetValue", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](type, $value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T Equals(GlobalNamespace::GUILayoutOptionsInstance* other) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Equals", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](other);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T GetHashCode() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetHashCode", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		
	};
}
