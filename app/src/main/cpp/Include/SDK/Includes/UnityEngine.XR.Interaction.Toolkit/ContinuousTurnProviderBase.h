#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace XR {
		namespace Interaction {
			namespace Toolkit {
				class ContinuousTurnProviderBase : public BNM::IL2CPP::Il2CppObject
				{
					public:
					static BNM::Class StaticClass() {
						return BNM::Class("UnityEngine.XR.Interaction.Toolkit", "ContinuousTurnProviderBase", BNM::Image("Unity.XR.Interaction.Toolkit.dll"));
					}
					
					/* @brief Orig Type: System.Single */
					template <typename T = float> T m_TurnSpeed() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_TurnSpeed");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Single */
					void set_m_TurnSpeed(float value) {
						static BNM::Field<float> __bnm__field__ = StaticClass().GetField("m_TurnSpeed");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T m_IsTurningXROrigin() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_IsTurningXROrigin");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Boolean */
					void set_m_IsTurningXROrigin(bool value) {
						static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_IsTurningXROrigin");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					
					/* @brief Orig Type: System.Single */
					template <typename T = float> T get_turnSpeed() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_turnSpeed", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T set_turnSpeed(float $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_turnSpeed", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T Update() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Update", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: UnityEngine.Vector2 */
					template <typename T = BNM::Structures::Unity::Vector2> T ReadInput() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadInput", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Single */
					template <typename T = float> T GetTurnAmount(BNM::Structures::Unity::Vector2 input) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetTurnAmount", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](input);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T TurnRig(float turnAmount) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TurnRig", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](turnAmount);
					}
					
				};
			}
		}
	}
}
