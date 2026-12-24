#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace Animations {
		namespace Rigging {
			class Rig : public BNM::UnityEngine::MonoBehaviour
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("UnityEngine.Animations.Rigging", "Rig", BNM::Image("Unity.Animation.Rigging.dll"));
				}
				
				/* @brief Orig Type: System.Single */
				template <typename T = float> T m_Weight() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_Weight");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Single */
				void set_m_Weight(float value) {
					static BNM::Field<float> __bnm__field__ = StaticClass().GetField("m_Weight");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Collections.Generic.List`1<UnityEngine.Animations.Rigging.RigEffectorData> */
				template <typename T = void* /*GENERICTYPE*/> T m_Effectors() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_Effectors");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Collections.Generic.List`1<UnityEngine.Animations.Rigging.RigEffectorData> */
				void set_m_Effectors(void* /*GENERICTYPE*/ value) {
					static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_Effectors");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: System.Single */
				template <typename T = float> T get_weight() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_weight", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_weight(float $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_weight", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				
			};
		}
	}
}
