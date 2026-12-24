#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace InputSystem {
		class InputControl : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.InputSystem", "InputControl", BNM::Image("Unity.InputSystem.dll"));
			}
			
			/* @brief Orig Type: UnityEngine.InputSystem.LowLevel.InputStateBlock */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T m_StateBlock() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_StateBlock");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.InputSystem.LowLevel.InputStateBlock */
			void set_m_StateBlock(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_StateBlock");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Utilities.InternedString */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T m_Name() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_Name");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.InputSystem.Utilities.InternedString */
			void set_m_Name(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_Name");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T m_Path() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_Path");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			void set_m_Path(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("m_Path");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T m_DisplayName() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_DisplayName");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			void set_m_DisplayName(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("m_DisplayName");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T m_DisplayNameFromLayout() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_DisplayNameFromLayout");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			void set_m_DisplayNameFromLayout(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("m_DisplayNameFromLayout");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T m_ShortDisplayName() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_ShortDisplayName");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			void set_m_ShortDisplayName(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("m_ShortDisplayName");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T m_ShortDisplayNameFromLayout() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_ShortDisplayNameFromLayout");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			void set_m_ShortDisplayNameFromLayout(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("m_ShortDisplayNameFromLayout");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Utilities.InternedString */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T m_Layout() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_Layout");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.InputSystem.Utilities.InternedString */
			void set_m_Layout(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_Layout");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Utilities.InternedString */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T m_Variants() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_Variants");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.InputSystem.Utilities.InternedString */
			void set_m_Variants(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_Variants");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.InputDevice */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T m_Device() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_Device");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.InputSystem.InputDevice */
			void set_m_Device(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_Device");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.InputControl */
			template <typename T = UnityEngine::InputSystem::InputControl*> T m_Parent() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_Parent");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.InputSystem.InputControl */
			void set_m_Parent(UnityEngine::InputSystem::InputControl* value) {
				static BNM::Field<UnityEngine::InputSystem::InputControl*> __bnm__field__ = StaticClass().GetField("m_Parent");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T m_UsageCount() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_UsageCount");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set_m_UsageCount(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("m_UsageCount");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T m_UsageStartIndex() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_UsageStartIndex");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set_m_UsageStartIndex(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("m_UsageStartIndex");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T m_AliasCount() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_AliasCount");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set_m_AliasCount(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("m_AliasCount");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T m_AliasStartIndex() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_AliasStartIndex");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set_m_AliasStartIndex(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("m_AliasStartIndex");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T m_ChildCount() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_ChildCount");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set_m_ChildCount(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("m_ChildCount");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T m_ChildStartIndex() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_ChildStartIndex");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set_m_ChildStartIndex(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("m_ChildStartIndex");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.InputControl/ControlFlags */
			template <typename T = int> T m_ControlFlags() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_ControlFlags");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.InputSystem.InputControl/ControlFlags */
			void set_m_ControlFlags(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("m_ControlFlags");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T m_CachedValueIsStale() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_CachedValueIsStale");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_m_CachedValueIsStale(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_CachedValueIsStale");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T m_UnprocessedCachedValueIsStale() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_UnprocessedCachedValueIsStale");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_m_UnprocessedCachedValueIsStale(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_UnprocessedCachedValueIsStale");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Utilities.PrimitiveValue */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T m_DefaultState() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_DefaultState");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.InputSystem.Utilities.PrimitiveValue */
			void set_m_DefaultState(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_DefaultState");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Utilities.PrimitiveValue */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T m_MinValue() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_MinValue");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.InputSystem.Utilities.PrimitiveValue */
			void set_m_MinValue(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_MinValue");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Utilities.PrimitiveValue */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T m_MaxValue() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_MaxValue");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.InputSystem.Utilities.PrimitiveValue */
			void set_m_MaxValue(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_MaxValue");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Utilities.FourCC */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T m_OptimizedControlDataType() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_OptimizedControlDataType");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.InputSystem.Utilities.FourCC */
			void set_m_OptimizedControlDataType(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_OptimizedControlDataType");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T get_name() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_name", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T get_displayName() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_displayName", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_displayName(BNM::Structures::Mono::String* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_displayName", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T get_shortDisplayName() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_shortDisplayName", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_shortDisplayName(BNM::Structures::Mono::String* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_shortDisplayName", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T get_path() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_path", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T get_layout() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_layout", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T get_variants() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_variants", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: UnityEngine.InputSystem.InputDevice */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_device() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_device", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: UnityEngine.InputSystem.InputControl */
			template <typename T = UnityEngine::InputSystem::InputControl*> T get_parent() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_parent", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Utilities.ReadOnlyArray`1<UnityEngine.InputSystem.InputControl> */
			template <typename T = void* /*GENERICTYPE*/> T get_children() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_children", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Utilities.ReadOnlyArray`1<UnityEngine.InputSystem.Utilities.InternedString> */
			template <typename T = void* /*GENERICTYPE*/> T get_usages() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_usages", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Utilities.ReadOnlyArray`1<UnityEngine.InputSystem.Utilities.InternedString> */
			template <typename T = void* /*GENERICTYPE*/> T get_aliases() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_aliases", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: UnityEngine.InputSystem.LowLevel.InputStateBlock */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_stateBlock() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_stateBlock", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_noisy() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_noisy", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_noisy(bool $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_noisy", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_synthetic() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_synthetic", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_synthetic(bool $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_synthetic", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.InputControl */
			template <typename T = UnityEngine::InputSystem::InputControl*> T get_Item(BNM::Structures::Mono::String* path) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Item", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](path);
			}
			/* @brief Orig Type: System.Type */
			template <typename T = BNM::MonoType*> T get_valueType() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_valueType", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T get_valueSizeInBytes() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_valueSizeInBytes", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T get_magnitude() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_magnitude", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T ToString() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToString", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T DebuggerDisplay() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DebuggerDisplay", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T EvaluateMagnitude() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("EvaluateMagnitude", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T EvaluateMagnitude_1(void* /*POINTER*/ statePtr) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("EvaluateMagnitude", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](statePtr);
			}
			/* @brief Orig Type: System.Object */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T ReadValueFromBufferAsObject(void* /*POINTER*/ buffer, int bufferSize) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadValueFromBufferAsObject", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](buffer, bufferSize);
			}
			/* @brief Orig Type: System.Object */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T ReadValueFromStateAsObject(void* /*POINTER*/ statePtr) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadValueFromStateAsObject", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](statePtr);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T ReadValueFromStateIntoBuffer(void* /*POINTER*/ statePtr, void* /*POINTER*/ bufferPtr, int bufferSize) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadValueFromStateIntoBuffer", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](statePtr, bufferPtr, bufferSize);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T WriteValueFromBufferIntoState(void* /*POINTER*/ bufferPtr, int bufferSize, void* /*POINTER*/ statePtr) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("WriteValueFromBufferIntoState", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](bufferPtr, bufferSize, statePtr);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T WriteValueFromObjectIntoState(BNM::IL2CPP::Il2CppObject* $value, void* /*POINTER*/ statePtr) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("WriteValueFromObjectIntoState", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value, statePtr);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T CompareValue(void* /*POINTER*/ firstStatePtr, void* /*POINTER*/ secondStatePtr) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CompareValue", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](firstStatePtr, secondStatePtr);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.InputControl */
			template <typename T = UnityEngine::InputSystem::InputControl*> T TryGetChildControl(BNM::Structures::Mono::String* path) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TryGetChildControl", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](path);
			}
			/* @brief Orig Type: TControl */
			template <typename T = void*> T TryGetChildControl_1(BNM::Structures::Mono::String* path) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TryGetChildControl", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](path);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.InputControl */
			template <typename T = UnityEngine::InputSystem::InputControl*> T GetChildControl(BNM::Structures::Mono::String* path) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetChildControl", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](path);
			}
			/* @brief Orig Type: TControl */
			template <typename T = void*> T GetChildControl_1(BNM::Structures::Mono::String* path) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetChildControl", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](path);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T FinishSetup() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FinishSetup", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T RefreshConfigurationIfNeeded() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RefreshConfigurationIfNeeded", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T RefreshConfiguration() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RefreshConfiguration", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void* */
			template <typename T = void* /*POINTER*/> T get_currentStatePtr() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_currentStatePtr", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void* */
			template <typename T = void* /*POINTER*/> T get_previousFrameStatePtr() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_previousFrameStatePtr", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void* */
			template <typename T = void* /*POINTER*/> T get_defaultStatePtr() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_defaultStatePtr", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void* */
			template <typename T = void* /*POINTER*/> T get_noiseMaskPtr() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_noiseMaskPtr", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.UInt32 */
			template <typename T = BNM::Types::uint> T get_stateOffsetRelativeToDeviceRoot() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_stateOffsetRelativeToDeviceRoot", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Utilities.FourCC */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_optimizedControlDataType() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_optimizedControlDataType", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Utilities.FourCC */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T CalculateOptimizedControlDataType() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CalculateOptimizedControlDataType", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T ApplyParameterChanges() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ApplyParameterChanges", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T SetOptimizedControlDataType() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetOptimizedControlDataType", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T SetOptimizedControlDataTypeRecursively() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetOptimizedControlDataTypeRecursively", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T EnsureOptimizationTypeHasNotChanged() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("EnsureOptimizationTypeHasNotChanged", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_isSetupFinished() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_isSetupFinished", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_isSetupFinished(bool $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_isSetupFinished", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_isButton() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_isButton", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_isButton(bool $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_isButton", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_isConfigUpToDate() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_isConfigUpToDate", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_isConfigUpToDate(bool $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_isConfigUpToDate", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_dontReset() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_dontReset", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_dontReset(bool $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_dontReset", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_usesStateFromOtherControl() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_usesStateFromOtherControl", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_usesStateFromOtherControl(bool $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_usesStateFromOtherControl", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_hasDefaultState() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_hasDefaultState", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T CallFinishSetupRecursive() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CallFinishSetupRecursive", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T MakeChildPath(BNM::Structures::Mono::String* path) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("MakeChildPath", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](path);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T BakeOffsetIntoStateBlockRecursive(BNM::Types::uint offset) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("BakeOffsetIntoStateBlockRecursive", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](offset);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T GetDeviceIndex() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetDeviceIndex", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T IsValueConsideredPressed(float $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsValueConsideredPressed", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T AddProcessor(BNM::IL2CPP::Il2CppObject* first) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddProcessor", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](first);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T MarkAsStale() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("MarkAsStale", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T MarkAsStaleRecursively() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("MarkAsStaleRecursively", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			
		};
	}
}
