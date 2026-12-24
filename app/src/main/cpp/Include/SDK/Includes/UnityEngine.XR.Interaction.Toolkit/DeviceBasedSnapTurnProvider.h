#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace XR {
		namespace Interaction {
			namespace Toolkit {
				class DeviceBasedSnapTurnProvider : public BNM::IL2CPP::Il2CppObject
				{
					public:
					static BNM::Class StaticClass() {
						return BNM::Class("UnityEngine.XR.Interaction.Toolkit", "DeviceBasedSnapTurnProvider", BNM::Image("Unity.XR.Interaction.Toolkit.dll"));
					}
					
					/* @brief Orig Type: UnityEngine.XR.Interaction.Toolkit.DeviceBasedSnapTurnProvider/InputAxes */
					template <typename T = int> T m_TurnUsage() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_TurnUsage");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: UnityEngine.XR.Interaction.Toolkit.DeviceBasedSnapTurnProvider/InputAxes */
					void set_m_TurnUsage(int value) {
						static BNM::Field<int> __bnm__field__ = StaticClass().GetField("m_TurnUsage");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Collections.Generic.List`1<UnityEngine.XR.Interaction.Toolkit.XRBaseController> */
					template <typename T = void* /*GENERICTYPE*/> T m_Controllers() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_Controllers");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Collections.Generic.List`1<UnityEngine.XR.Interaction.Toolkit.XRBaseController> */
					void set_m_Controllers(void* /*GENERICTYPE*/ value) {
						static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_Controllers");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Single */
					template <typename T = float> T m_DeadZone() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_DeadZone");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Single */
					void set_m_DeadZone(float value) {
						static BNM::Field<float> __bnm__field__ = StaticClass().GetField("m_DeadZone");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: UnityEngine.XR.InputFeatureUsage`1<UnityEngine.Vector2>[] */
					template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T k_Vec2UsageList() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_Vec2UsageList");
						return __bnm__field__();
					}
					/* @param value Orig Type: UnityEngine.XR.InputFeatureUsage`1<UnityEngine.Vector2>[] */
					static void set_k_Vec2UsageList(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
						static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("k_Vec2UsageList");
						__bnm__field__.Set(value);
					}
					
					/* @brief Orig Type: UnityEngine.XR.Interaction.Toolkit.DeviceBasedSnapTurnProvider/InputAxes */
					template <typename T = int> T get_turnUsage() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_turnUsage", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T set_turnUsage(int $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_turnUsage", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					/* @brief Orig Type: System.Collections.Generic.List`1<UnityEngine.XR.Interaction.Toolkit.XRBaseController> */
					template <typename T = void* /*GENERICTYPE*/> T get_controllers() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_controllers", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T set_controllers(void* /*GENERICTYPE*/ $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_controllers", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					/* @brief Orig Type: System.Single */
					template <typename T = float> T get_deadZone() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_deadZone", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T set_deadZone(float $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_deadZone", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					/* @brief Orig Type: UnityEngine.Vector2 */
					template <typename T = BNM::Structures::Unity::Vector2> T ReadInput() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadInput", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					
				};
			}
		}
	}
}
