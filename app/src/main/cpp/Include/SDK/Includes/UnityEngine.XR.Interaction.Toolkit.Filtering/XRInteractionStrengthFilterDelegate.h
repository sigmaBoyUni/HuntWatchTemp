#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace XR {
		namespace Interaction {
			namespace Toolkit {
				namespace Filtering {
					class XRInteractionStrengthFilterDelegate : public BNM::IL2CPP::Il2CppObject
					{
						public:
						static BNM::Class StaticClass() {
							return BNM::Class("UnityEngine.XR.Interaction.Toolkit.Filtering", "XRInteractionStrengthFilterDelegate", BNM::Image("Unity.XR.Interaction.Toolkit.dll"));
						}
						
						/* @brief Orig Type: System.Func`4<UnityEngine.XR.Interaction.Toolkit.IXRInteractor,UnityEngine.XR.Interaction.Toolkit.IXRInteractable,System.Single,System.Single> */
						template <typename T = void* /*GENERICTYPE*/> T $delegateToProcess$() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$delegateToProcess$");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							return __bnm__field__();
						}
						/* @param value Orig Type: System.Func`4<UnityEngine.XR.Interaction.Toolkit.IXRInteractor,UnityEngine.XR.Interaction.Toolkit.IXRInteractable,System.Single,System.Single> */
						void set_$delegateToProcess$(void* /*GENERICTYPE*/ value) {
							static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("$delegateToProcess$");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							__bnm__field__.Set(value);
						}
						/* @brief Orig Type: System.Boolean */
						template <typename T = bool> T $canProcess$() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$canProcess$");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							return __bnm__field__();
						}
						/* @param value Orig Type: System.Boolean */
						void set_$canProcess$(bool value) {
							static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("$canProcess$");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							__bnm__field__.Set(value);
						}
						
						/* @brief Orig Type: System.Func`4<UnityEngine.XR.Interaction.Toolkit.IXRInteractor,UnityEngine.XR.Interaction.Toolkit.IXRInteractable,System.Single,System.Single> */
						template <typename T = void* /*GENERICTYPE*/> T get_delegateToProcess() {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_delegateToProcess", 0);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> T set_delegateToProcess(void* /*GENERICTYPE*/ $value) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_delegateToProcess", 1);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
						}
						/* @brief Orig Type: System.Boolean */
						template <typename T = bool> T get_canProcess() {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_canProcess", 0);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> T set_canProcess(bool $value) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_canProcess", 1);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
						}
						/* @brief Orig Type: System.Single */
						template <typename T = float> T Process(BNM::IL2CPP::Il2CppObject* interactor, BNM::IL2CPP::Il2CppObject* interactable, float interactionStrength) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Process", 3);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](interactor, interactable, interactionStrength);
						}
						
					};
				}
			}
		}
	}
}
