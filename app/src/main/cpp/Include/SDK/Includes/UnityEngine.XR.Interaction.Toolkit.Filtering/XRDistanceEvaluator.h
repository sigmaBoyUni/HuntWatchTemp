#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace XR {
		namespace Interaction {
			namespace Toolkit {
				namespace Filtering {
					class XRDistanceEvaluator : public BNM::IL2CPP::Il2CppObject
					{
						public:
						static BNM::Class StaticClass() {
							return BNM::Class("UnityEngine.XR.Interaction.Toolkit.Filtering", "XRDistanceEvaluator", BNM::Image("Unity.XR.Interaction.Toolkit.dll"));
						}
						
						/* @brief Orig Type: System.Single */
						template <typename T = float> T m_MaxDistance() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_MaxDistance");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							return __bnm__field__();
						}
						/* @param value Orig Type: System.Single */
						void set_m_MaxDistance(float value) {
							static BNM::Field<float> __bnm__field__ = StaticClass().GetField("m_MaxDistance");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							__bnm__field__.Set(value);
						}
						
						/* @brief Orig Type: System.Single */
						template <typename T = float> T get_maxDistance() {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_maxDistance", 0);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> T set_maxDistance(float $value) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_maxDistance", 1);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> T Reset() {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Reset", 0);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
						}
						/* @brief Orig Type: System.Single */
						template <typename T = float> T CalculateNormalizedScore(BNM::IL2CPP::Il2CppObject* interactor, BNM::IL2CPP::Il2CppObject* target) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CalculateNormalizedScore", 2);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](interactor, target);
						}
						
					};
				}
			}
		}
	}
}
