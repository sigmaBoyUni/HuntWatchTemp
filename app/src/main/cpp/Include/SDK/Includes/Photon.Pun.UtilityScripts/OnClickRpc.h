#pragma once
#include <BNMIncludes.hpp>

namespace Photon {
	namespace Pun {
		namespace UtilityScripts {
			class OnClickRpc : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Photon.Pun.UtilityScripts", "OnClickRpc", BNM::Image("PhotonUnityNetworking.Utilities.dll"));
				}
				
				/* @brief Orig Type: UnityEngine.EventSystems.PointerEventData/InputButton */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T Button() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Button");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.EventSystems.PointerEventData/InputButton */
				void set_Button(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("Button");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.KeyCode */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T ModifierKey() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ModifierKey");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.KeyCode */
				void set_ModifierKey(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("ModifierKey");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Photon.Pun.RpcTarget */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T Target() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Target");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Photon.Pun.RpcTarget */
				void set_Target(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("Target");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.Material */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T originalMaterial() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("originalMaterial");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.Material */
				void set_originalMaterial(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("originalMaterial");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.Color */
				template <typename T = BNM::Structures::Unity::Color> T originalColor() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("originalColor");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.Color */
				void set_originalColor(BNM::Structures::Unity::Color value) {
					static BNM::Field<BNM::Structures::Unity::Color> __bnm__field__ = StaticClass().GetField("originalColor");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T isFlashing() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("isFlashing");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set_isFlashing(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("isFlashing");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: System.Void */
				template <typename T = void> T UnityEngine_EventSystems_IPointerClickHandler_OnPointerClick(BNM::IL2CPP::Il2CppObject* eventData) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UnityEngine.EventSystems.IPointerClickHandler.OnPointerClick", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](eventData);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T ClickRpc() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ClickRpc", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Collections.IEnumerator */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T ClickFlash() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ClickFlash", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				
			};
		}
	}
}
