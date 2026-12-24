#pragma once
#include <BNMIncludes.hpp>

namespace Oculus {
	namespace Interaction {
		class PointableUnityEventWrapper : public BNM::UnityEngine::MonoBehaviour
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Oculus.Interaction", "PointableUnityEventWrapper", BNM::Image("Oculus.Interaction.dll"));
			}
			
			/* @brief Orig Type: UnityEngine.Object */
			template <typename T = BNM::UnityEngine::Object*> T _pointable() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_pointable");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.Object */
			void set__pointable(BNM::UnityEngine::Object* value) {
				static BNM::Field<BNM::UnityEngine::Object*> __bnm__field__ = StaticClass().GetField("_pointable");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: Oculus.Interaction.IPointable */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Pointable() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Pointable");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: Oculus.Interaction.IPointable */
			void set_Pointable(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("Pointable");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Collections.Generic.HashSet`1<System.Int32> */
			template <typename T = void* /*GENERICTYPE*/> T _pointers() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_pointers");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.Generic.HashSet`1<System.Int32> */
			void set__pointers(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("_pointers");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.Events.UnityEvent`1<Oculus.Interaction.PointerEvent> */
			template <typename T = void* /*GENERICTYPE*/> T _whenRelease() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_whenRelease");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.Events.UnityEvent`1<Oculus.Interaction.PointerEvent> */
			void set__whenRelease(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("_whenRelease");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.Events.UnityEvent`1<Oculus.Interaction.PointerEvent> */
			template <typename T = void* /*GENERICTYPE*/> T _whenHover() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_whenHover");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.Events.UnityEvent`1<Oculus.Interaction.PointerEvent> */
			void set__whenHover(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("_whenHover");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.Events.UnityEvent`1<Oculus.Interaction.PointerEvent> */
			template <typename T = void* /*GENERICTYPE*/> T _whenUnhover() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_whenUnhover");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.Events.UnityEvent`1<Oculus.Interaction.PointerEvent> */
			void set__whenUnhover(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("_whenUnhover");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.Events.UnityEvent`1<Oculus.Interaction.PointerEvent> */
			template <typename T = void* /*GENERICTYPE*/> T _whenSelect() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_whenSelect");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.Events.UnityEvent`1<Oculus.Interaction.PointerEvent> */
			void set__whenSelect(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("_whenSelect");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.Events.UnityEvent`1<Oculus.Interaction.PointerEvent> */
			template <typename T = void* /*GENERICTYPE*/> T _whenUnselect() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_whenUnselect");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.Events.UnityEvent`1<Oculus.Interaction.PointerEvent> */
			void set__whenUnselect(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("_whenUnselect");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.Events.UnityEvent`1<Oculus.Interaction.PointerEvent> */
			template <typename T = void* /*GENERICTYPE*/> T _whenMove() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_whenMove");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.Events.UnityEvent`1<Oculus.Interaction.PointerEvent> */
			void set__whenMove(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("_whenMove");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.Events.UnityEvent`1<Oculus.Interaction.PointerEvent> */
			template <typename T = void* /*GENERICTYPE*/> T _whenCancel() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_whenCancel");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.Events.UnityEvent`1<Oculus.Interaction.PointerEvent> */
			void set__whenCancel(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("_whenCancel");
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
			
			/* @brief Orig Type: UnityEngine.Events.UnityEvent`1<Oculus.Interaction.PointerEvent> */
			template <typename T = void* /*GENERICTYPE*/> T get_WhenRelease() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_WhenRelease", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: UnityEngine.Events.UnityEvent`1<Oculus.Interaction.PointerEvent> */
			template <typename T = void* /*GENERICTYPE*/> T get_WhenHover() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_WhenHover", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: UnityEngine.Events.UnityEvent`1<Oculus.Interaction.PointerEvent> */
			template <typename T = void* /*GENERICTYPE*/> T get_WhenUnhover() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_WhenUnhover", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: UnityEngine.Events.UnityEvent`1<Oculus.Interaction.PointerEvent> */
			template <typename T = void* /*GENERICTYPE*/> T get_WhenSelect() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_WhenSelect", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: UnityEngine.Events.UnityEvent`1<Oculus.Interaction.PointerEvent> */
			template <typename T = void* /*GENERICTYPE*/> T get_WhenUnselect() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_WhenUnselect", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: UnityEngine.Events.UnityEvent`1<Oculus.Interaction.PointerEvent> */
			template <typename T = void* /*GENERICTYPE*/> T get_WhenMove() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_WhenMove", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: UnityEngine.Events.UnityEvent`1<Oculus.Interaction.PointerEvent> */
			template <typename T = void* /*GENERICTYPE*/> T get_WhenCancel() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_WhenCancel", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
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
			template <typename T = void> T HandlePointerEventRaised(BNM::IL2CPP::Il2CppObject* evt) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("HandlePointerEventRaised", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](evt);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T InjectAllPointableUnityEventWrapper(BNM::IL2CPP::Il2CppObject* pointable) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectAllPointableUnityEventWrapper", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](pointable);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T InjectPointable(BNM::IL2CPP::Il2CppObject* pointable) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectPointable", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](pointable);
			}
			
		};
	}
}
