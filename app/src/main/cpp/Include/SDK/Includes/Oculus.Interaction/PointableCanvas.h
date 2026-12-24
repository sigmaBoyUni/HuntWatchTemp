#pragma once
#include <BNMIncludes.hpp>

namespace Oculus {
	namespace Interaction {
		class PointableCanvas : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Oculus.Interaction", "PointableCanvas", BNM::Image("Oculus.Interaction.dll"));
			}
			
			/* @brief Orig Type: UnityEngine.Canvas */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T _canvas() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_canvas");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.Canvas */
			void set__canvas(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_canvas");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T _registered() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_registered");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set__registered(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("_registered");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: UnityEngine.Canvas */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_Canvas() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Canvas", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Start() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Start", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Register() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Register", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Unregister() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Unregister", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnEnable() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnEnable", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnDisable() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnDisable", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T InjectAllPointableCanvas(BNM::IL2CPP::Il2CppObject* canvas) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectAllPointableCanvas", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](canvas);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T InjectCanvas(BNM::IL2CPP::Il2CppObject* canvas) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectCanvas", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](canvas);
			}
			
		};
	}
}
