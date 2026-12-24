#pragma once
#include <BNMIncludes.hpp>

namespace Oculus {
	namespace Interaction {
		class InteractableGroup : public BNM::UnityEngine::MonoBehaviour
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Oculus.Interaction", "InteractableGroup", BNM::Image("Oculus.Interaction.dll"));
			}
			
			/* @brief Orig Type: System.Collections.Generic.List`1<UnityEngine.Object> */
			template <typename T = void* /*GENERICTYPE*/> T _interactables() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_interactables");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.Generic.List`1<UnityEngine.Object> */
			void set__interactables(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("_interactables");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Collections.Generic.List`1<Oculus.Interaction.IInteractable> */
			template <typename T = void* /*GENERICTYPE*/> T Interactables() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Interactables");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.Generic.List`1<Oculus.Interaction.IInteractable> */
			void set_Interactables(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("Interactables");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Collections.Generic.List`1<Oculus.Interaction.InteractableGroup/InteractableLimits> */
			template <typename T = void* /*GENERICTYPE*/> T _limits() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_limits");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.Generic.List`1<Oculus.Interaction.InteractableGroup/InteractableLimits> */
			void set__limits(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("_limits");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T _maxInteractors() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_maxInteractors");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set__maxInteractors(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("_maxInteractors");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T _maxSelectingInteractors() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_maxSelectingInteractors");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set__maxSelectingInteractors(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("_maxSelectingInteractors");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T _interactors() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_interactors");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set__interactors(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("_interactors");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T _selectInteractors() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_selectInteractors");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set__selectInteractors(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("_selectInteractors");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.Object */
			template <typename T = BNM::UnityEngine::Object*> T _data() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_data");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.Object */
			void set__data(BNM::UnityEngine::Object* value) {
				static BNM::Field<BNM::UnityEngine::Object*> __bnm__field__ = StaticClass().GetField("_data");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Object */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T $Data$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$Data$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Object */
			void set_$Data$(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("$Data$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T _started() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_started");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set__started(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("_started");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.Object */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_Data() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Data", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_Data(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_Data", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Awake() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Awake", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Start() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Start", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnEnable() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnEnable", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnDisable() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnDisable", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T UpdateInteractorCount() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdateInteractorCount", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T UpdateSelectingInteractorCount() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdateSelectingInteractorCount", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T HandleInteractorViewAdded(BNM::IL2CPP::Il2CppObject* interactorView) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("HandleInteractorViewAdded", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](interactorView);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T HandleInteractorViewRemoved(BNM::IL2CPP::Il2CppObject* interactorView) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("HandleInteractorViewRemoved", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](interactorView);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T HandleSelectingInteractorViewAdded(BNM::IL2CPP::Il2CppObject* interactorView) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("HandleSelectingInteractorViewAdded", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](interactorView);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T HandleSelectingInteractorViewRemoved(BNM::IL2CPP::Il2CppObject* interactorView) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("HandleSelectingInteractorViewRemoved", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](interactorView);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T UpdateMaxInteractors() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdateMaxInteractors", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T UpdateMaxSelecting() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdateMaxSelecting", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T InjectAllInteractableGroup(void* /*GENERICTYPE*/ interactables) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectAllInteractableGroup", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](interactables);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T InjectInteractables(void* /*GENERICTYPE*/ interactables) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectInteractables", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](interactables);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T InjectOptionalData(BNM::IL2CPP::Il2CppObject* data) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectOptionalData", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](data);
			}
			
		};
	}
}
