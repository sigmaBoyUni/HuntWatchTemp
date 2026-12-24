#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace InputSystem {
		namespace Layouts {
			class InputControlLayout : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("UnityEngine.InputSystem.Layouts", "InputControlLayout", BNM::Image("Unity.InputSystem.dll"));
				}
				
				/* @brief Orig Type: UnityEngine.InputSystem.Utilities.InternedString */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T s_DefaultVariant() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_DefaultVariant");
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.InputSystem.Utilities.InternedString */
				static void set_s_DefaultVariant(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("s_DefaultVariant");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> static T VariantSeparator() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("VariantSeparator");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.String */
				static void set_VariantSeparator(BNM::Structures::Mono::String* value) {
					static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("VariantSeparator");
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
				/* @brief Orig Type: System.Type */
				template <typename T = BNM::MonoType*> T m_Type() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_Type");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Type */
				void set_m_Type(BNM::MonoType* value) {
					static BNM::Field<BNM::MonoType*> __bnm__field__ = StaticClass().GetField("m_Type");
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
				/* @brief Orig Type: UnityEngine.InputSystem.Utilities.FourCC */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T m_StateFormat() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_StateFormat");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.InputSystem.Utilities.FourCC */
				void set_m_StateFormat(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_StateFormat");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T m_StateSizeInBytes() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_StateSizeInBytes");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set_m_StateSizeInBytes(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("m_StateSizeInBytes");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Nullable`1<System.Boolean> */
				template <typename T = void* /*GENERICTYPE*/> T m_UpdateBeforeRender() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_UpdateBeforeRender");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Nullable`1<System.Boolean> */
				void set_m_UpdateBeforeRender(void* /*GENERICTYPE*/ value) {
					static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_UpdateBeforeRender");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.InputSystem.Utilities.InlinedArray`1<UnityEngine.InputSystem.Utilities.InternedString> */
				template <typename T = void* /*GENERICTYPE*/> T m_BaseLayouts() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_BaseLayouts");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.InputSystem.Utilities.InlinedArray`1<UnityEngine.InputSystem.Utilities.InternedString> */
				void set_m_BaseLayouts(void* /*GENERICTYPE*/ value) {
					static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_BaseLayouts");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.InputSystem.Utilities.InlinedArray`1<UnityEngine.InputSystem.Utilities.InternedString> */
				template <typename T = void* /*GENERICTYPE*/> T m_AppliedOverrides() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_AppliedOverrides");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.InputSystem.Utilities.InlinedArray`1<UnityEngine.InputSystem.Utilities.InternedString> */
				void set_m_AppliedOverrides(void* /*GENERICTYPE*/ value) {
					static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_AppliedOverrides");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.InputSystem.Utilities.InternedString[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T m_CommonUsages() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_CommonUsages");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.InputSystem.Utilities.InternedString[] */
				void set_m_CommonUsages(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
					static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("m_CommonUsages");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.InputSystem.Layouts.InputControlLayout/ControlItem[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T m_Controls() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_Controls");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.InputSystem.Layouts.InputControlLayout/ControlItem[] */
				void set_m_Controls(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
					static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("m_Controls");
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
				template <typename T = BNM::Structures::Mono::String*> T m_Description() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_Description");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.String */
				void set_m_Description(BNM::Structures::Mono::String* value) {
					static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("m_Description");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.InputSystem.Layouts.InputControlLayout/Flags */
				template <typename T = int> T m_Flags() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_Flags");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.InputSystem.Layouts.InputControlLayout/Flags */
				void set_m_Flags(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("m_Flags");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.InputSystem.Layouts.InputControlLayout/Collection */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T s_Layouts() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_Layouts");
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.InputSystem.Layouts.InputControlLayout/Collection */
				static void set_s_Layouts(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("s_Layouts");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.InputSystem.Layouts.InputControlLayout/Cache */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T s_CacheInstance() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_CacheInstance");
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.InputSystem.Layouts.InputControlLayout/Cache */
				static void set_s_CacheInstance(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("s_CacheInstance");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T s_CacheInstanceRef() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_CacheInstanceRef");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				static void set_s_CacheInstanceRef(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("s_CacheInstanceRef");
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: UnityEngine.InputSystem.Utilities.InternedString */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T get_DefaultVariant() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_DefaultVariant", 0);
					return __bnm__method__();
				}
				/* @brief Orig Type: UnityEngine.InputSystem.Utilities.InternedString */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_name() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_name", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> T get_displayName() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_displayName", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Type */
				template <typename T = BNM::MonoType*> T get_type() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_type", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: UnityEngine.InputSystem.Utilities.InternedString */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_variants() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_variants", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: UnityEngine.InputSystem.Utilities.FourCC */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_stateFormat() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_stateFormat", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T get_stateSizeInBytes() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_stateSizeInBytes", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Collections.Generic.IEnumerable`1<UnityEngine.InputSystem.Utilities.InternedString> */
				template <typename T = void* /*GENERICTYPE*/> T get_baseLayouts() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_baseLayouts", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Collections.Generic.IEnumerable`1<UnityEngine.InputSystem.Utilities.InternedString> */
				template <typename T = void* /*GENERICTYPE*/> T get_appliedOverrides() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_appliedOverrides", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: UnityEngine.InputSystem.Utilities.ReadOnlyArray`1<UnityEngine.InputSystem.Utilities.InternedString> */
				template <typename T = void* /*GENERICTYPE*/> T get_commonUsages() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_commonUsages", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: UnityEngine.InputSystem.Utilities.ReadOnlyArray`1<UnityEngine.InputSystem.Layouts.InputControlLayout/ControlItem> */
				template <typename T = void* /*GENERICTYPE*/> T get_controls() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_controls", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T get_updateBeforeRender() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_updateBeforeRender", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T get_isDeviceLayout() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_isDeviceLayout", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T get_isControlLayout() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_isControlLayout", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T get_isOverride() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_isOverride", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_isOverride(bool $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_isOverride", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T get_isGenericTypeOfDevice() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_isGenericTypeOfDevice", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_isGenericTypeOfDevice(bool $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_isGenericTypeOfDevice", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T get_hideInUI() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_hideInUI", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_hideInUI(bool $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_hideInUI", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T get_isNoisy() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_isNoisy", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_isNoisy(bool $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_isNoisy", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Nullable`1<System.Boolean> */
				template <typename T = void* /*GENERICTYPE*/> T get_canRunInBackground() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_canRunInBackground", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_canRunInBackground(void* /*GENERICTYPE*/ $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_canRunInBackground", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: UnityEngine.InputSystem.Layouts.InputControlLayout/ControlItem */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_Item(BNM::Structures::Mono::String* path) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Item", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](path);
				}
				/* @brief Orig Type: System.Nullable`1<UnityEngine.InputSystem.Layouts.InputControlLayout/ControlItem> */
				template <typename T = void* /*GENERICTYPE*/> T FindControl(BNM::IL2CPP::Il2CppObject* path) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FindControl", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](path);
				}
				/* @brief Orig Type: System.Nullable`1<UnityEngine.InputSystem.Layouts.InputControlLayout/ControlItem> */
				template <typename T = void* /*GENERICTYPE*/> T FindControlIncludingArrayElements(BNM::Structures::Mono::String* path, BNM::IL2CPP::Il2CppObject** arrayIndex) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FindControlIncludingArrayElements", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](path, arrayIndex);
				}
				/* @brief Orig Type: System.Type */
				template <typename T = BNM::MonoType*> T GetValueType() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetValueType", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: UnityEngine.InputSystem.Layouts.InputControlLayout */
				template <typename T = UnityEngine::InputSystem::Layouts::InputControlLayout*> static T FromType(BNM::Structures::Mono::String* name, BNM::MonoType* type) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FromType", 2);
					return __bnm__method__(name, type);
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> T ToJson() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToJson", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: UnityEngine.InputSystem.Layouts.InputControlLayout */
				template <typename T = UnityEngine::InputSystem::Layouts::InputControlLayout*> static T FromJson(BNM::Structures::Mono::String* json) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FromJson", 1);
					return __bnm__method__(json);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T AddControlItems(BNM::MonoType* type, void* /*GENERICTYPE*/ controlLayouts, BNM::Structures::Mono::String* layoutName) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddControlItems", 3);
					return __bnm__method__(type, controlLayouts, layoutName);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T AddControlItemsFromFields(BNM::MonoType* type, void* /*GENERICTYPE*/ controlLayouts, BNM::Structures::Mono::String* layoutName) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddControlItemsFromFields", 3);
					return __bnm__method__(type, controlLayouts, layoutName);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T AddControlItemsFromProperties(BNM::MonoType* type, void* /*GENERICTYPE*/ controlLayouts, BNM::Structures::Mono::String* layoutName) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddControlItemsFromProperties", 3);
					return __bnm__method__(type, controlLayouts, layoutName);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T AddControlItemsFromMembers(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* members, void* /*GENERICTYPE*/ controlItems, BNM::Structures::Mono::String* layoutName) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddControlItemsFromMembers", 3);
					return __bnm__method__(members, controlItems, layoutName);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T AddControlItemsFromMember(BNM::IL2CPP::Il2CppObject* member, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* attributes, void* /*GENERICTYPE*/ controlItems) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddControlItemsFromMember", 3);
					return __bnm__method__(member, attributes, controlItems);
				}
				/* @brief Orig Type: UnityEngine.InputSystem.Layouts.InputControlLayout/ControlItem */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T CreateControlItemFromMember(BNM::IL2CPP::Il2CppObject* member, BNM::IL2CPP::Il2CppObject* attribute) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateControlItemFromMember", 2);
					return __bnm__method__(member, attribute);
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> static T InferLayoutFromValueType(BNM::MonoType* type) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InferLayoutFromValueType", 1);
					return __bnm__method__(type);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T MergeLayout(UnityEngine::InputSystem::Layouts::InputControlLayout* other) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("MergeLayout", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](other);
				}
				/* @brief Orig Type: System.Collections.Generic.Dictionary`2<System.String,UnityEngine.InputSystem.Layouts.InputControlLayout/ControlItem> */
				template <typename T = void* /*GENERICTYPE*/> static T CreateLookupTableForControls(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* controlItems, void* /*GENERICTYPE*/ variants) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateLookupTableForControls", 2);
					return __bnm__method__(controlItems, variants);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> static T VariantsMatch(BNM::IL2CPP::Il2CppObject* expected, BNM::IL2CPP::Il2CppObject* actual) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("VariantsMatch", 2);
					return __bnm__method__(expected, actual);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> static T VariantsMatch_1(BNM::Structures::Mono::String* expected, BNM::Structures::Mono::String* actual) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("VariantsMatch", 2);
					return __bnm__method__(expected, actual);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T ParseHeaderFieldsFromJson(BNM::Structures::Mono::String* json, BNM::IL2CPP::Il2CppObject** name, BNM::IL2CPP::Il2CppObject** baseLayouts, BNM::IL2CPP::Il2CppObject** deviceMatcher) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ParseHeaderFieldsFromJson", 4);
					return __bnm__method__(json, name, baseLayouts, deviceMatcher);
				}
				/* @brief Orig Type: UnityEngine.InputSystem.Layouts.InputControlLayout/Cache& */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T get_cache() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_cache", 0);
					return __bnm__method__();
				}
				/* @brief Orig Type: UnityEngine.InputSystem.Layouts.InputControlLayout/CacheRefInstance */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T CacheRef() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CacheRef", 0);
					return __bnm__method__();
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T MergeLayoutb__77_0(BNM::IL2CPP::Il2CppObject* x) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("<MergeLayout>b__77_0", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](x);
				}
				
			};
		}
	}
}
