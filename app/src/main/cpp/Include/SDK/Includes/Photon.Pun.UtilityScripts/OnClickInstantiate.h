#pragma once
#include <BNMIncludes.hpp>

namespace Photon {
	namespace Pun {
		namespace UtilityScripts {
			class OnClickInstantiate : public BNM::UnityEngine::MonoBehaviour
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Photon.Pun.UtilityScripts", "OnClickInstantiate", BNM::Image("PhotonUnityNetworking.Utilities.dll"));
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
				/* @brief Orig Type: UnityEngine.GameObject */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T Prefab() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Prefab");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.GameObject */
				void set_Prefab(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("Prefab");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Photon.Pun.UtilityScripts.OnClickInstantiate/InstantiateOption */
				template <typename T = int> T InstantiateType() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("InstantiateType");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Photon.Pun.UtilityScripts.OnClickInstantiate/InstantiateOption */
				void set_InstantiateType(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("InstantiateType");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: System.Void */
				template <typename T = void> T UnityEngine_EventSystems_IPointerClickHandler_OnPointerClick(BNM::IL2CPP::Il2CppObject* eventData) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UnityEngine.EventSystems.IPointerClickHandler.OnPointerClick", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](eventData);
				}
				
			};
		}
	}
}
