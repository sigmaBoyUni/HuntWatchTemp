#pragma once
#include <BNMIncludes.hpp>

namespace Photon {
	namespace Voice {
		namespace Unity {
			namespace UtilityScripts {
				class MicAmplifierFloat : public BNM::IL2CPP::Il2CppObject
				{
					public:
					static BNM::Class StaticClass() {
						return BNM::Class("Photon.Voice.Unity.UtilityScripts", "MicAmplifierFloat", BNM::Image("PhotonVoice.dll"));
					}
					
					/* @brief Orig Type: System.Single */
					template <typename T = float> T $AmplificationFactor$() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$AmplificationFactor$");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Single */
					void set_$AmplificationFactor$(float value) {
						static BNM::Field<float> __bnm__field__ = StaticClass().GetField("$AmplificationFactor$");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Single */
					template <typename T = float> T $BoostValue$() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$BoostValue$");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Single */
					void set_$BoostValue$(float value) {
						static BNM::Field<float> __bnm__field__ = StaticClass().GetField("$BoostValue$");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Single */
					template <typename T = float> T $MaxBefore$() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$MaxBefore$");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Single */
					void set_$MaxBefore$(float value) {
						static BNM::Field<float> __bnm__field__ = StaticClass().GetField("$MaxBefore$");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Single */
					template <typename T = float> T $MaxAfter$() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$MaxAfter$");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Single */
					void set_$MaxAfter$(float value) {
						static BNM::Field<float> __bnm__field__ = StaticClass().GetField("$MaxAfter$");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T $Disabled$() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$Disabled$");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Boolean */
					void set_$Disabled$(bool value) {
						static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("$Disabled$");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					
					/* @brief Orig Type: System.Single */
					template <typename T = float> T get_AmplificationFactor() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_AmplificationFactor", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T set_AmplificationFactor(float $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_AmplificationFactor", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					/* @brief Orig Type: System.Single */
					template <typename T = float> T get_BoostValue() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_BoostValue", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T set_BoostValue(float $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_BoostValue", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					/* @brief Orig Type: System.Single */
					template <typename T = float> T get_MaxBefore() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_MaxBefore", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T set_MaxBefore(float $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_MaxBefore", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					/* @brief Orig Type: System.Single */
					template <typename T = float> T get_MaxAfter() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_MaxAfter", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T set_MaxAfter(float $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_MaxAfter", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T get_Disabled() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Disabled", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T set_Disabled(bool $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_Disabled", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					/* @brief Orig Type: System.Single[] */
					template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T Process(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* buf) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Process", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](buf);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T Dispose() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Dispose", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					
				};
			}
		}
	}
}
