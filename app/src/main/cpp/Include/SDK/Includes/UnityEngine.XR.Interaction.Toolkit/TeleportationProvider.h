#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace XR {
		namespace Interaction {
			namespace Toolkit {
				class TeleportationProvider : public BNM::IL2CPP::Il2CppObject
				{
					public:
					static BNM::Class StaticClass() {
						return BNM::Class("UnityEngine.XR.Interaction.Toolkit", "TeleportationProvider", BNM::Image("Unity.XR.Interaction.Toolkit.dll"));
					}
					
					/* @brief Orig Type: UnityEngine.XR.Interaction.Toolkit.TeleportRequest */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T $currentRequest$() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$currentRequest$");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: UnityEngine.XR.Interaction.Toolkit.TeleportRequest */
					void set_$currentRequest$(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("$currentRequest$");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T $validRequest$() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$validRequest$");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Boolean */
					void set_$validRequest$(bool value) {
						static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("$validRequest$");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Single */
					template <typename T = float> T m_DelayTime() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_DelayTime");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Single */
					void set_m_DelayTime(float value) {
						static BNM::Field<float> __bnm__field__ = StaticClass().GetField("m_DelayTime");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T m_HasExclusiveLocomotion() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_HasExclusiveLocomotion");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Boolean */
					void set_m_HasExclusiveLocomotion(bool value) {
						static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_HasExclusiveLocomotion");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Single */
					template <typename T = float> T m_TimeStarted() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_TimeStarted");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Single */
					void set_m_TimeStarted(float value) {
						static BNM::Field<float> __bnm__field__ = StaticClass().GetField("m_TimeStarted");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					
					/* @brief Orig Type: UnityEngine.XR.Interaction.Toolkit.TeleportRequest */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T get_currentRequest() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_currentRequest", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T set_currentRequest(BNM::IL2CPP::Il2CppObject* $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_currentRequest", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T get_validRequest() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_validRequest", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T set_validRequest(bool $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_validRequest", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					/* @brief Orig Type: System.Single */
					template <typename T = float> T get_delayTime() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_delayTime", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T set_delayTime(float $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_delayTime", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T QueueTeleportRequest(BNM::IL2CPP::Il2CppObject* teleportRequest) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("QueueTeleportRequest", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](teleportRequest);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T Awake() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Awake", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T Update() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Update", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					
				};
			}
		}
	}
}
