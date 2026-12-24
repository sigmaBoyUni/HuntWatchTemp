#pragma once
#include <BNMIncludes.hpp>

namespace Oculus {
	namespace Interaction {
		class VirtualPointable : public BNM::UnityEngine::MonoBehaviour
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Oculus.Interaction", "VirtualPointable", BNM::Image("Oculus.Interaction.dll"));
			}
			
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T _grabFlag() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_grabFlag");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set__grabFlag(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("_grabFlag");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Action`1<Oculus.Interaction.PointerEvent> */
			template <typename T = void* /*GENERICTYPE*/> T WhenPointerEventRaised() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("WhenPointerEventRaised");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Action`1<Oculus.Interaction.PointerEvent> */
			void set_WhenPointerEventRaised(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("WhenPointerEventRaised");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: Oculus.Interaction.UniqueIdentifier */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T _id() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_id");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: Oculus.Interaction.UniqueIdentifier */
			void set__id(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_id");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T _currentlyGrabbing() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_currentlyGrabbing");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set__currentlyGrabbing(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("_currentlyGrabbing");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.Void */
			template <typename T = void> T add_WhenPointerEventRaised(void* /*GENERICTYPE*/ $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("add_WhenPointerEventRaised", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T remove_WhenPointerEventRaised(void* /*GENERICTYPE*/ $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("remove_WhenPointerEventRaised", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Awake() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Awake", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Update() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Update", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T SetGrabFlag(bool grabFlag) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetGrabFlag", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](grabFlag);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnDestroy() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnDestroy", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			
		};
	}
}
