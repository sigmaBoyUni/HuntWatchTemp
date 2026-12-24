#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	class Screen : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("UnityEngine", "Screen", BNM::Image("UnityEngine.CoreModule.dll"));
		}
		
		
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T get_width() {
			static auto __bnm__method__ = (T(*)())BNM::GetExternMethod("UnityEngine::Screen::get_width");
			return (T)__bnm__method__();
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T get_height() {
			static auto __bnm__method__ = (T(*)())BNM::GetExternMethod("UnityEngine::Screen::get_height");
			return (T)__bnm__method__();
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> static T get_dpi() {
			static auto __bnm__method__ = (T(*)())BNM::GetExternMethod("UnityEngine::Screen::get_dpi");
			return (T)__bnm__method__();
		}
		/* @brief Orig Type: UnityEngine.ScreenOrientation */
		template <typename T = int> static T GetScreenOrientation() {
			static auto __bnm__method__ = (T(*)())BNM::GetExternMethod("UnityEngine::Screen::GetScreenOrientation");
			return (T)__bnm__method__();
		}
		/* @brief Orig Type: UnityEngine.ScreenOrientation */
		template <typename T = int> static T get_orientation() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_orientation", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T get_fullScreen() {
			static auto __bnm__method__ = (T(*)())BNM::GetExternMethod("UnityEngine::Screen::get_fullScreen");
			return (T)__bnm__method__();
		}
		
	};
}
