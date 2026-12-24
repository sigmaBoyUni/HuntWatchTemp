#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	class Display : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("UnityEngine", "Display", BNM::Image("UnityEngine.CoreModule.dll"));
		}
		
		/* @brief Orig Type: System.IntPtr */
		template <typename T = BNM::Types::nuint> T nativeDisplay() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("nativeDisplay");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.IntPtr */
		void set_nativeDisplay(BNM::Types::nuint value) {
			static BNM::Field<BNM::Types::nuint> __bnm__field__ = StaticClass().GetField("nativeDisplay");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.Display[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T displays() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("displays");
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Display[] */
		static void set_displays(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
			static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("displays");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.Display */
		template <typename T = UnityEngine::Display*> static T _mainDisplay() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_mainDisplay");
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Display */
		static void set__mainDisplay(UnityEngine::Display* value) {
			static BNM::Field<UnityEngine::Display*> __bnm__field__ = StaticClass().GetField("_mainDisplay");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T m_ActiveEditorGameViewTarget() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_ActiveEditorGameViewTarget");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		static void set_m_ActiveEditorGameViewTarget(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("m_ActiveEditorGameViewTarget");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.Display/DisplaysUpdatedDelegate */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T onDisplaysUpdated() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("onDisplaysUpdated");
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Display/DisplaysUpdatedDelegate */
		static void set_onDisplaysUpdated(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("onDisplaysUpdated");
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T get_renderingWidth() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_renderingWidth", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T get_renderingHeight() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_renderingHeight", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T get_systemWidth() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_systemWidth", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T get_systemHeight() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_systemHeight", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: UnityEngine.Vector3 */
		template <typename T = BNM::Structures::Unity::Vector3> static T RelativeMouseAt(BNM::Structures::Unity::Vector3 inputMouseCoordinates) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RelativeMouseAt", 1);
			return __bnm__method__(inputMouseCoordinates);
		}
		/* @brief Orig Type: UnityEngine.Display */
		template <typename T = UnityEngine::Display*> static T get_main() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_main", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T RecreateDisplayList(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* nativeDisplay) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RecreateDisplayList", 1);
			return __bnm__method__(nativeDisplay);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T FireDisplaysUpdated() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FireDisplaysUpdated", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T GetSystemExtImpl(BNM::Types::nuint nativeDisplay, BNM::IL2CPP::Il2CppObject** w, BNM::IL2CPP::Il2CppObject** h) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject**, BNM::IL2CPP::Il2CppObject**))BNM::GetExternMethod("UnityEngine::Display::GetSystemExtImpl");
			return (T)__bnm__method__(nativeDisplay, w, h);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T GetRenderingExtImpl(BNM::Types::nuint nativeDisplay, BNM::IL2CPP::Il2CppObject** w, BNM::IL2CPP::Il2CppObject** h) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject**, BNM::IL2CPP::Il2CppObject**))BNM::GetExternMethod("UnityEngine::Display::GetRenderingExtImpl");
			return (T)__bnm__method__(nativeDisplay, w, h);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T RelativeMouseAtImpl(int x, int y, BNM::IL2CPP::Il2CppObject** rx, BNM::IL2CPP::Il2CppObject** ry) {
			static auto __bnm__method__ = (T(*)(int, int, BNM::IL2CPP::Il2CppObject**, BNM::IL2CPP::Il2CppObject**))BNM::GetExternMethod("UnityEngine::Display::RelativeMouseAtImpl");
			return (T)__bnm__method__(x, y, rx, ry);
		}
		
	};
}
