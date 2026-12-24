#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace InputSystem {
		class InputControlPath

		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.InputSystem", "InputControlPath", BNM::Image("Unity.InputSystem.dll"));
			}
			
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T Wildcard() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Wildcard");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_Wildcard(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("Wildcard");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T DoubleWildcard() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("DoubleWildcard");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_DoubleWildcard(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("DoubleWildcard");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Char */
			template <typename T = char> static T Separator() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Separator");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Char */
			static void set_Separator(char value) {
				static BNM::Field<char> __bnm__field__ = StaticClass().GetField("Separator");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Char */
			template <typename T = char> static T SeparatorReplacement() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("SeparatorReplacement");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Char */
			static void set_SeparatorReplacement(char value) {
				static BNM::Field<char> __bnm__field__ = StaticClass().GetField("SeparatorReplacement");
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T CleanSlashes(BNM::Structures::Mono::String* pathComponent) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CleanSlashes", 1);
				return __bnm__method__(pathComponent);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T Combine(BNM::IL2CPP::Il2CppObject* parent, BNM::Structures::Mono::String* path) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Combine", 2);
				return __bnm__method__(parent, path);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T ToHumanReadableString(BNM::Structures::Mono::String* path, int options, BNM::IL2CPP::Il2CppObject* control) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToHumanReadableString", 3);
				return __bnm__method__(path, options, control);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T ToHumanReadableString_1(BNM::Structures::Mono::String* path, BNM::IL2CPP::Il2CppObject** deviceLayoutName, BNM::IL2CPP::Il2CppObject** controlPath, int options, BNM::IL2CPP::Il2CppObject* control) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToHumanReadableString", 5);
				return __bnm__method__(path, deviceLayoutName, controlPath, options, control);
			}
			/* @brief Orig Type: System.String[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T TryGetDeviceUsages(BNM::Structures::Mono::String* path) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TryGetDeviceUsages", 1);
				return __bnm__method__(path);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T TryGetDeviceLayout(BNM::Structures::Mono::String* path) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TryGetDeviceLayout", 1);
				return __bnm__method__(path);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T TryGetControlLayout(BNM::Structures::Mono::String* path) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TryGetControlLayout", 1);
				return __bnm__method__(path);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T FindControlLayoutRecursive(BNM::IL2CPP::Il2CppObject* parser, BNM::Structures::Mono::String* layoutName) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FindControlLayoutRecursive", 2);
				return __bnm__method__(parser, layoutName);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T FindControlLayoutRecursive_1(BNM::IL2CPP::Il2CppObject* parser, BNM::IL2CPP::Il2CppObject* layout) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FindControlLayoutRecursive", 2);
				return __bnm__method__(parser, layout);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T ControlLayoutMatchesPathComponent(BNM::IL2CPP::Il2CppObject* controlItem, BNM::IL2CPP::Il2CppObject* parser) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ControlLayoutMatchesPathComponent", 2);
				return __bnm__method__(controlItem, parser);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T StringMatches(BNM::IL2CPP::Il2CppObject* str, BNM::IL2CPP::Il2CppObject* matchTo) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("StringMatches", 2);
				return __bnm__method__(str, matchTo);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.InputControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T TryFindControl(BNM::IL2CPP::Il2CppObject* control, BNM::Structures::Mono::String* path, int indexInPath) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TryFindControl", 3);
				return __bnm__method__(control, path, indexInPath);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.InputControl[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T TryFindControls(BNM::IL2CPP::Il2CppObject* control, BNM::Structures::Mono::String* path, int indexInPath) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TryFindControls", 3);
				return __bnm__method__(control, path, indexInPath);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T TryFindControls_1(BNM::IL2CPP::Il2CppObject* control, BNM::Structures::Mono::String* path, BNM::IL2CPP::Il2CppObject* matches, int indexInPath) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TryFindControls", 4);
				return __bnm__method__(control, path, matches, indexInPath);
			}
			/* @brief Orig Type: TControl */
			template <typename T = void*> static T TryFindControl_1(BNM::IL2CPP::Il2CppObject* control, BNM::Structures::Mono::String* path, int indexInPath) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TryFindControl", 3);
				return __bnm__method__(control, path, indexInPath);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T TryFindControls_2(BNM::IL2CPP::Il2CppObject* control, BNM::Structures::Mono::String* path, int indexInPath, void* matches) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TryFindControls", 4);
				return __bnm__method__(control, path, indexInPath, matches);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.InputControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T TryFindChild(BNM::IL2CPP::Il2CppObject* control, BNM::Structures::Mono::String* path, int indexInPath) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TryFindChild", 3);
				return __bnm__method__(control, path, indexInPath);
			}
			/* @brief Orig Type: TControl */
			template <typename T = void*> static T TryFindChild_1(BNM::IL2CPP::Il2CppObject* control, BNM::Structures::Mono::String* path, int indexInPath) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TryFindChild", 3);
				return __bnm__method__(control, path, indexInPath);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T Matches(BNM::Structures::Mono::String* expected, BNM::IL2CPP::Il2CppObject* control) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Matches", 2);
				return __bnm__method__(expected, control);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T MatchControlComponent(BNM::IL2CPP::Il2CppObject* expectedControlComponent, BNM::IL2CPP::Il2CppObject* controlItem, bool matchAlias) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("MatchControlComponent", 3);
				return __bnm__method__(expectedControlComponent, controlItem, matchAlias);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T MatchesPrefix(BNM::Structures::Mono::String* expected, BNM::IL2CPP::Il2CppObject* control) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("MatchesPrefix", 2);
				return __bnm__method__(expected, control);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T MatchesRecursive(BNM::IL2CPP::Il2CppObject* parser, BNM::IL2CPP::Il2CppObject* currentControl, bool prefixOnly) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("MatchesRecursive", 3);
				return __bnm__method__(parser, currentControl, prefixOnly);
			}
			/* @brief Orig Type: TControl */
			template <typename T = void*> static T MatchControlsRecursive(BNM::IL2CPP::Il2CppObject* control, BNM::Structures::Mono::String* path, int indexInPath, void* matches, bool matchMultiple) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("MatchControlsRecursive", 5);
				return __bnm__method__(control, path, indexInPath, matches, matchMultiple);
			}
			/* @brief Orig Type: TControl */
			template <typename T = void*> static T MatchByUsageAtDeviceRootRecursive(BNM::IL2CPP::Il2CppObject* device, BNM::Structures::Mono::String* path, int indexInPath, void* matches, bool matchMultiple) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("MatchByUsageAtDeviceRootRecursive", 5);
				return __bnm__method__(device, path, indexInPath, matches, matchMultiple);
			}
			/* @brief Orig Type: TControl */
			template <typename T = void*> static T MatchChildrenRecursive(BNM::IL2CPP::Il2CppObject* control, BNM::Structures::Mono::String* path, int indexInPath, void* matches, bool matchMultiple) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("MatchChildrenRecursive", 5);
				return __bnm__method__(control, path, indexInPath, matches, matchMultiple);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T MatchPathComponent(BNM::Structures::Mono::String* component, BNM::Structures::Mono::String* path, BNM::IL2CPP::Il2CppObject* indexInPath, int componentType, int startIndexInComponent) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("MatchPathComponent", 5);
				return __bnm__method__(component, path, indexInPath, componentType, startIndexInComponent);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T PathComponentCanYieldMultipleMatches(BNM::Structures::Mono::String* path, int indexInPath) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("PathComponentCanYieldMultipleMatches", 2);
				return __bnm__method__(path, indexInPath);
			}
			/* @brief Orig Type: System.Collections.Generic.IEnumerable`1<UnityEngine.InputSystem.InputControlPath/ParsedPathComponent> */
			template <typename T = void* /*GENERICTYPE*/> static T Parse(BNM::Structures::Mono::String* path) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Parse", 1);
				return __bnm__method__(path);
			}
			
		};
	}
}
