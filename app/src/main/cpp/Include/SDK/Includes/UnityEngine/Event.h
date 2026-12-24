#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	class Event : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("UnityEngine", "Event", BNM::Image("UnityEngine.IMGUIModule.dll"));
		}
		
		/* @brief Orig Type: System.IntPtr */
		template <typename T = BNM::Types::nuint> T m_Ptr() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_Ptr");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.IntPtr */
		void set_m_Ptr(BNM::Types::nuint value) {
			static BNM::Field<BNM::Types::nuint> __bnm__field__ = StaticClass().GetField("m_Ptr");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.Event */
		template <typename T = UnityEngine::Event*> static T s_Current() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_Current");
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Event */
		static void set_s_Current(UnityEngine::Event* value) {
			static BNM::Field<UnityEngine::Event*> __bnm__field__ = StaticClass().GetField("s_Current");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.Event */
		template <typename T = UnityEngine::Event*> static T s_MasterEvent() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_MasterEvent");
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Event */
		static void set_s_MasterEvent(UnityEngine::Event* value) {
			static BNM::Field<UnityEngine::Event*> __bnm__field__ = StaticClass().GetField("s_MasterEvent");
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Finalize() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Finalize", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T CopyFrom(UnityEngine::Event* e) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CopyFrom", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](e);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T get_shift() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_shift", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T get_control() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_control", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T get_alt() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_alt", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T get_command() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_command", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: UnityEngine.Event */
		template <typename T = UnityEngine::Event*> static T get_current() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_current", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T set_current(UnityEngine::Event* $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_current", 1);
			return __bnm__method__($value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T get_isKey() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_isKey", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T get_isMouse() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_isMouse", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T get_isDirectManipulationDevice() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_isDirectManipulationDevice", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: UnityEngine.Event */
		template <typename T = UnityEngine::Event*> static T KeyboardEvent(BNM::Structures::Mono::String* key) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("KeyboardEvent", 1);
			return __bnm__method__(key);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T GetHashCode() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetHashCode", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T Equals(BNM::IL2CPP::Il2CppObject* obj) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Equals", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](obj);
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> T ToString() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToString", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Use() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Use", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: UnityEngine.EventType */
		template <typename T = int> T get_rawType() {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("UnityEngine::Event::get_rawType");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this);
		}
		/* @brief Orig Type: UnityEngine.Vector2 */
		template <typename T = BNM::Structures::Unity::Vector2> T get_mousePosition() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_mousePosition", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_mousePosition(BNM::Structures::Unity::Vector2 $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_mousePosition", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: UnityEngine.Vector2 */
		template <typename T = BNM::Structures::Unity::Vector2> T get_delta() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_delta", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_delta(BNM::Structures::Unity::Vector2 $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_delta", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: UnityEngine.PointerType */
		template <typename T = int> T get_pointerType() {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("UnityEngine::Event::get_pointerType");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T get_button() {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("UnityEngine::Event::get_button");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this);
		}
		/* @brief Orig Type: UnityEngine.EventModifiers */
		template <typename T = int> T get_modifiers() {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("UnityEngine::Event::get_modifiers");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_modifiers(int $value) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, int))BNM::GetExternMethod("UnityEngine::Event::set_modifiers");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this, $value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T get_pressure() {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("UnityEngine::Event::get_pressure");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T get_clickCount() {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("UnityEngine::Event::get_clickCount");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this);
		}
		/* @brief Orig Type: System.Char */
		template <typename T = char> T get_character() {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("UnityEngine::Event::get_character");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_character(char $value) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, char))BNM::GetExternMethod("UnityEngine::Event::set_character");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this, $value);
		}
		/* @brief Orig Type: UnityEngine.KeyCode */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T get_keyCode() {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("UnityEngine::Event::get_keyCode");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_keyCode(int $value) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, int))BNM::GetExternMethod("UnityEngine::Event::set_keyCode");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this, $value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T get_displayIndex() {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("UnityEngine::Event::get_displayIndex");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_displayIndex(int $value) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, int))BNM::GetExternMethod("UnityEngine::Event::set_displayIndex");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this, $value);
		}
		/* @brief Orig Type: UnityEngine.EventType */
		template <typename T = int> T get_type() {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("UnityEngine::Event::get_type");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_type(int $value) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, int))BNM::GetExternMethod("UnityEngine::Event::set_type");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this, $value);
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> T get_commandName() {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("UnityEngine::Event::get_commandName");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_commandName(BNM::Structures::Mono::String* $value) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, BNM::Structures::Mono::String*))BNM::GetExternMethod("UnityEngine::Event::set_commandName");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this, $value);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Internal_Use() {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("UnityEngine::Event::Internal_Use");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this);
		}
		/* @brief Orig Type: System.IntPtr */
		template <typename T = BNM::Types::nuint> static T Internal_Create(int displayIndex) {
			static auto __bnm__method__ = (T(*)(int))BNM::GetExternMethod("UnityEngine::Event::Internal_Create");
			return (T)__bnm__method__(displayIndex);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T Internal_Destroy(BNM::Types::nuint ptr) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("UnityEngine::Event::Internal_Destroy");
			return (T)__bnm__method__(ptr);
		}
		/* @brief Orig Type: UnityEngine.EventType */
		template <typename T = int> T GetTypeForControl(int controlID) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, int))BNM::GetExternMethod("UnityEngine::Event::GetTypeForControl");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this, controlID);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T CopyFromPtr(BNM::Types::nuint ptr) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, BNM::Types::nuint))BNM::GetExternMethod("UnityEngine::Event::CopyFromPtr");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this, ptr);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T PopEvent(UnityEngine::Event* outEvent) {
			static auto __bnm__method__ = (T(*)(UnityEngine::Event*))BNM::GetExternMethod("UnityEngine::Event::PopEvent");
			return (T)__bnm__method__(outEvent);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T Internal_SetNativeEvent(BNM::Types::nuint ptr) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("UnityEngine::Event::Internal_SetNativeEvent");
			return (T)__bnm__method__(ptr);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T Internal_MakeMasterEventCurrent(int displayIndex) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Internal_MakeMasterEventCurrent", 1);
			return __bnm__method__(displayIndex);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T GetDoubleClickTime() {
			static auto __bnm__method__ = (T(*)())BNM::GetExternMethod("UnityEngine::Event::GetDoubleClickTime");
			return (T)__bnm__method__();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T get_mousePosition_Injected(BNM::IL2CPP::Il2CppObject** ret) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject**))BNM::GetExternMethod("UnityEngine::Event::get_mousePosition_Injected");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this, ret);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_mousePosition_Injected(BNM::IL2CPP::Il2CppObject* $value) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("UnityEngine::Event::set_mousePosition_Injected");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this, $value);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T get_delta_Injected(BNM::IL2CPP::Il2CppObject** ret) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject**))BNM::GetExternMethod("UnityEngine::Event::get_delta_Injected");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this, ret);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_delta_Injected(BNM::IL2CPP::Il2CppObject* $value) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("UnityEngine::Event::set_delta_Injected");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this, $value);
		}
		
	};
}
