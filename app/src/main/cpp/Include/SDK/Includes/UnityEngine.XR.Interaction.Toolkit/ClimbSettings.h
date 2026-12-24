#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace XR {
		namespace Interaction {
			namespace Toolkit {
				class ClimbSettings : public BNM::IL2CPP::Il2CppObject
				{
					public:
					static BNM::Class StaticClass() {
						return BNM::Class("UnityEngine.XR.Interaction.Toolkit", "ClimbSettings", BNM::Image("Unity.XR.Interaction.Toolkit.dll"));
					}
					
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T m_AllowFreeXMovement() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_AllowFreeXMovement");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Boolean */
					void set_m_AllowFreeXMovement(bool value) {
						static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_AllowFreeXMovement");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T m_AllowFreeYMovement() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_AllowFreeYMovement");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Boolean */
					void set_m_AllowFreeYMovement(bool value) {
						static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_AllowFreeYMovement");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T m_AllowFreeZMovement() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_AllowFreeZMovement");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Boolean */
					void set_m_AllowFreeZMovement(bool value) {
						static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_AllowFreeZMovement");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T get_allowFreeXMovement() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_allowFreeXMovement", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T set_allowFreeXMovement(bool $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_allowFreeXMovement", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T get_allowFreeYMovement() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_allowFreeYMovement", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T set_allowFreeYMovement(bool $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_allowFreeYMovement", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T get_allowFreeZMovement() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_allowFreeZMovement", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T set_allowFreeZMovement(bool $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_allowFreeZMovement", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					
				};
			}
		}
	}
}
