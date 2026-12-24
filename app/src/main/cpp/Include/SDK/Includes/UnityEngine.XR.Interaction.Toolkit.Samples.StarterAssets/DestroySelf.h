#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace XR {
		namespace Interaction {
			namespace Toolkit {
				namespace Samples {
					namespace StarterAssets {
						class DestroySelf : public BNM::UnityEngine::MonoBehaviour
						{
							public:
							static BNM::Class StaticClass() {
								return BNM::Class("UnityEngine.XR.Interaction.Toolkit.Samples.StarterAssets", "DestroySelf", BNM::Image("Unity.XR.Interaction.Toolkit.Samples.StarterAssets.dll"));
							}
							
							/* @brief Orig Type: System.Single */
							template <typename T = float> T m_Lifetime() {
								static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_Lifetime");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								return __bnm__field__();
							}
							/* @param value Orig Type: System.Single */
							void set_m_Lifetime(float value) {
								static BNM::Field<float> __bnm__field__ = StaticClass().GetField("m_Lifetime");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								__bnm__field__.Set(value);
							}
							
							/* @brief Orig Type: System.Single */
							template <typename T = float> T get_lifetime() {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_lifetime", 0);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
							}
							/* @brief Orig Type: System.Void */
							template <typename T = void> T set_lifetime(float $value) {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_lifetime", 1);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
							}
							/* @brief Orig Type: System.Void */
							template <typename T = void> T Start() {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Start", 0);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
							}
							
						};
					}
				}
			}
		}
	}
}
