#pragma once
#include <BNMIncludes.hpp>

namespace Oculus {
	namespace Interaction {
		class Interactable$2 : public BNM::UnityEngine::MonoBehaviour
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Oculus.Interaction", "Interactable`2", BNM::Image("Oculus.Interaction.dll"));
			}
			
			/* @brief Orig Type: System.Collections.Generic.List`1<UnityEngine.Object> */
			template <typename T = void* /*GENERICTYPE*/> T _interactorFilters() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_interactorFilters");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.Generic.List`1<UnityEngine.Object> */
			void set__interactorFilters(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("_interactorFilters");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Collections.Generic.List`1<Oculus.Interaction.IGameObjectFilter> */
			template <typename T = void* /*GENERICTYPE*/> T InteractorFilters() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("InteractorFilters");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.Generic.List`1<Oculus.Interaction.IGameObjectFilter> */
			void set_InteractorFilters(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("InteractorFilters");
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
			/* @brief Orig Type: Oculus.Interaction.Collections.EnumerableHashSet`1<TInteractor> */
			template <typename T = void* /*GENERICTYPE*/> T _interactors() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_interactors");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: Oculus.Interaction.Collections.EnumerableHashSet`1<TInteractor> */
			void set__interactors(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("_interactors");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: Oculus.Interaction.Collections.EnumerableHashSet`1<TInteractor> */
			template <typename T = void* /*GENERICTYPE*/> T _selectingInteractors() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_selectingInteractors");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: Oculus.Interaction.Collections.EnumerableHashSet`1<TInteractor> */
			void set__selectingInteractors(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("_selectingInteractors");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: Oculus.Interaction.InteractableState */
			template <typename T = int> T _state() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_state");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: Oculus.Interaction.InteractableState */
			void set__state(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("_state");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Action`1<Oculus.Interaction.InteractableStateChangeArgs> */
			template <typename T = void* /*GENERICTYPE*/> T WhenStateChanged() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("WhenStateChanged");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Action`1<Oculus.Interaction.InteractableStateChangeArgs> */
			void set_WhenStateChanged(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("WhenStateChanged");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Action`1<Oculus.Interaction.IInteractorView> */
			template <typename T = void* /*GENERICTYPE*/> T WhenInteractorViewAdded() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("WhenInteractorViewAdded");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Action`1<Oculus.Interaction.IInteractorView> */
			void set_WhenInteractorViewAdded(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("WhenInteractorViewAdded");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Action`1<Oculus.Interaction.IInteractorView> */
			template <typename T = void* /*GENERICTYPE*/> T WhenInteractorViewRemoved() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("WhenInteractorViewRemoved");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Action`1<Oculus.Interaction.IInteractorView> */
			void set_WhenInteractorViewRemoved(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("WhenInteractorViewRemoved");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Action`1<Oculus.Interaction.IInteractorView> */
			template <typename T = void* /*GENERICTYPE*/> T WhenSelectingInteractorViewAdded() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("WhenSelectingInteractorViewAdded");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Action`1<Oculus.Interaction.IInteractorView> */
			void set_WhenSelectingInteractorViewAdded(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("WhenSelectingInteractorViewAdded");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Action`1<Oculus.Interaction.IInteractorView> */
			template <typename T = void* /*GENERICTYPE*/> T WhenSelectingInteractorViewRemoved() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("WhenSelectingInteractorViewRemoved");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Action`1<Oculus.Interaction.IInteractorView> */
			void set_WhenSelectingInteractorViewRemoved(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("WhenSelectingInteractorViewRemoved");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: Oculus.Interaction.MultiAction`1<TInteractor> */
			template <typename T = void* /*GENERICTYPE*/> T _whenInteractorAdded() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_whenInteractorAdded");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: Oculus.Interaction.MultiAction`1<TInteractor> */
			void set__whenInteractorAdded(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("_whenInteractorAdded");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: Oculus.Interaction.MultiAction`1<TInteractor> */
			template <typename T = void* /*GENERICTYPE*/> T _whenInteractorRemoved() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_whenInteractorRemoved");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: Oculus.Interaction.MultiAction`1<TInteractor> */
			void set__whenInteractorRemoved(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("_whenInteractorRemoved");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: Oculus.Interaction.MultiAction`1<TInteractor> */
			template <typename T = void* /*GENERICTYPE*/> T _whenSelectingInteractorAdded() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_whenSelectingInteractorAdded");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: Oculus.Interaction.MultiAction`1<TInteractor> */
			void set__whenSelectingInteractorAdded(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("_whenSelectingInteractorAdded");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: Oculus.Interaction.MultiAction`1<TInteractor> */
			template <typename T = void* /*GENERICTYPE*/> T _whenSelectingInteractorRemoved() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_whenSelectingInteractorRemoved");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: Oculus.Interaction.MultiAction`1<TInteractor> */
			void set__whenSelectingInteractorRemoved(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("_whenSelectingInteractorRemoved");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: Oculus.Interaction.InteractableRegistry`2<TInteractor,TInteractable> */
			template <typename T = void* /*GENERICTYPE*/> static T _registry() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_registry");
				return __bnm__field__();
			}
			/* @param value Orig Type: Oculus.Interaction.InteractableRegistry`2<TInteractor,TInteractable> */
			static void set__registry(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("_registry");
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
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T get_MaxInteractors() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_MaxInteractors", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_MaxInteractors(int $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_MaxInteractors", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T get_MaxSelectingInteractors() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_MaxSelectingInteractors", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_MaxSelectingInteractors(int $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_MaxSelectingInteractors", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Collections.Generic.IEnumerable`1<Oculus.Interaction.IInteractorView> */
			template <typename T = void* /*GENERICTYPE*/> T get_InteractorViews() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_InteractorViews", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Collections.Generic.IEnumerable`1<Oculus.Interaction.IInteractorView> */
			template <typename T = void* /*GENERICTYPE*/> T get_SelectingInteractorViews() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_SelectingInteractorViews", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T add_WhenStateChanged(void* /*GENERICTYPE*/ $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("add_WhenStateChanged", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T remove_WhenStateChanged(void* /*GENERICTYPE*/ $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("remove_WhenStateChanged", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T add_WhenInteractorViewAdded(void* /*GENERICTYPE*/ $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("add_WhenInteractorViewAdded", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T remove_WhenInteractorViewAdded(void* /*GENERICTYPE*/ $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("remove_WhenInteractorViewAdded", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T add_WhenInteractorViewRemoved(void* /*GENERICTYPE*/ $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("add_WhenInteractorViewRemoved", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T remove_WhenInteractorViewRemoved(void* /*GENERICTYPE*/ $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("remove_WhenInteractorViewRemoved", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T add_WhenSelectingInteractorViewAdded(void* /*GENERICTYPE*/ $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("add_WhenSelectingInteractorViewAdded", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T remove_WhenSelectingInteractorViewAdded(void* /*GENERICTYPE*/ $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("remove_WhenSelectingInteractorViewAdded", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T add_WhenSelectingInteractorViewRemoved(void* /*GENERICTYPE*/ $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("add_WhenSelectingInteractorViewRemoved", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T remove_WhenSelectingInteractorViewRemoved(void* /*GENERICTYPE*/ $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("remove_WhenSelectingInteractorViewRemoved", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: Oculus.Interaction.MAction`1<TInteractor> */
			template <typename T = void* /*GENERICTYPE*/> T get_WhenInteractorAdded() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_WhenInteractorAdded", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: Oculus.Interaction.MAction`1<TInteractor> */
			template <typename T = void* /*GENERICTYPE*/> T get_WhenInteractorRemoved() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_WhenInteractorRemoved", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: Oculus.Interaction.MAction`1<TInteractor> */
			template <typename T = void* /*GENERICTYPE*/> T get_WhenSelectingInteractorAdded() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_WhenSelectingInteractorAdded", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: Oculus.Interaction.MAction`1<TInteractor> */
			template <typename T = void* /*GENERICTYPE*/> T get_WhenSelectingInteractorRemoved() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_WhenSelectingInteractorRemoved", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: Oculus.Interaction.InteractableState */
			template <typename T = int> T get_State() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_State", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_State(int $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_State", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: Oculus.Interaction.InteractableRegistry`2<TInteractor,TInteractable> */
			template <typename T = void* /*GENERICTYPE*/> static T get_Registry() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Registry", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T InteractorAdded(void* interactor) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InteractorAdded", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](interactor);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T InteractorRemoved(void* interactor) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InteractorRemoved", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](interactor);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T SelectingInteractorAdded(void* interactor) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SelectingInteractorAdded", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](interactor);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T SelectingInteractorRemoved(void* interactor) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SelectingInteractorRemoved", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](interactor);
			}
			/* @brief Orig Type: Oculus.Interaction.Collections.IEnumerableHashSet`1<TInteractor> */
			template <typename T = void* /*GENERICTYPE*/> T get_Interactors() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Interactors", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: Oculus.Interaction.Collections.IEnumerableHashSet`1<TInteractor> */
			template <typename T = void* /*GENERICTYPE*/> T get_SelectingInteractors() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_SelectingInteractors", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T AddInteractor(void* interactor) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddInteractor", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](interactor);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T RemoveInteractor(void* interactor) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RemoveInteractor", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](interactor);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T AddSelectingInteractor(void* interactor) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddSelectingInteractor", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](interactor);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T RemoveSelectingInteractor(void* interactor) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RemoveSelectingInteractor", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](interactor);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T UpdateInteractableState() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdateInteractableState", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T CanBeSelectedBy(void* interactor) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CanBeSelectedBy", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](interactor);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T HasInteractor(void* interactor) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("HasInteractor", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](interactor);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T HasSelectingInteractor(void* interactor) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("HasSelectingInteractor", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](interactor);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Enable() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Enable", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Disable() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Disable", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T RemoveInteractorByIdentifier(int id) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RemoveInteractorByIdentifier", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](id);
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
			template <typename T = void> T SetRegistry(void* /*GENERICTYPE*/ registry) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetRegistry", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](registry);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T InjectOptionalInteractorFilters(void* /*GENERICTYPE*/ interactorFilters) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectOptionalInteractorFilters", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](interactorFilters);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T InjectOptionalData(BNM::IL2CPP::Il2CppObject* data) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectOptionalData", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](data);
			}
			
		};
	}
}
