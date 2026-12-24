#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace XR {
		namespace Interaction {
			namespace Toolkit {
				namespace Filtering {
					class PokeThresholdData : public BNM::IL2CPP::Il2CppObject
					{
						public:
						static BNM::Class StaticClass() {
							return BNM::Class("UnityEngine.XR.Interaction.Toolkit.Filtering", "PokeThresholdData", BNM::Image("Unity.XR.Interaction.Toolkit.dll"));
						}
						
						/* @brief Orig Type: UnityEngine.XR.Interaction.Toolkit.Filtering.PokeAxis */
						template <typename T = int> T m_PokeDirection() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_PokeDirection");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							return __bnm__field__();
						}
						/* @param value Orig Type: UnityEngine.XR.Interaction.Toolkit.Filtering.PokeAxis */
						void set_m_PokeDirection(int value) {
							static BNM::Field<int> __bnm__field__ = StaticClass().GetField("m_PokeDirection");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							__bnm__field__.Set(value);
						}
						/* @brief Orig Type: System.Single */
						template <typename T = float> T m_InteractionDepthOffset() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_InteractionDepthOffset");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							return __bnm__field__();
						}
						/* @param value Orig Type: System.Single */
						void set_m_InteractionDepthOffset(float value) {
							static BNM::Field<float> __bnm__field__ = StaticClass().GetField("m_InteractionDepthOffset");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							__bnm__field__.Set(value);
						}
						/* @brief Orig Type: System.Boolean */
						template <typename T = bool> T m_EnablePokeAngleThreshold() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_EnablePokeAngleThreshold");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							return __bnm__field__();
						}
						/* @param value Orig Type: System.Boolean */
						void set_m_EnablePokeAngleThreshold(bool value) {
							static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_EnablePokeAngleThreshold");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							__bnm__field__.Set(value);
						}
						/* @brief Orig Type: System.Single */
						template <typename T = float> T m_PokeAngleThreshold() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_PokeAngleThreshold");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							return __bnm__field__();
						}
						/* @param value Orig Type: System.Single */
						void set_m_PokeAngleThreshold(float value) {
							static BNM::Field<float> __bnm__field__ = StaticClass().GetField("m_PokeAngleThreshold");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							__bnm__field__.Set(value);
						}
						
						/* @brief Orig Type: UnityEngine.XR.Interaction.Toolkit.Filtering.PokeAxis */
						template <typename T = int> T get_pokeDirection() {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_pokeDirection", 0);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> T set_pokeDirection(int $value) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_pokeDirection", 1);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
						}
						/* @brief Orig Type: System.Single */
						template <typename T = float> T get_interactionDepthOffset() {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_interactionDepthOffset", 0);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> T set_interactionDepthOffset(float $value) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_interactionDepthOffset", 1);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
						}
						/* @brief Orig Type: System.Boolean */
						template <typename T = bool> T get_enablePokeAngleThreshold() {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_enablePokeAngleThreshold", 0);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> T set_enablePokeAngleThreshold(bool $value) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_enablePokeAngleThreshold", 1);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
						}
						/* @brief Orig Type: System.Single */
						template <typename T = float> T get_pokeAngleThreshold() {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_pokeAngleThreshold", 0);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> T set_pokeAngleThreshold(float $value) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_pokeAngleThreshold", 1);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
						}
						/* @brief Orig Type: System.Single */
						template <typename T = float> T GetSelectEntranceVectorDotThreshold() {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetSelectEntranceVectorDotThreshold", 0);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
						}
						
					};
				}
			}
		}
	}
}
