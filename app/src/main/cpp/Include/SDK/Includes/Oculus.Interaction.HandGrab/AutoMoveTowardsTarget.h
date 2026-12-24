#pragma once
#include <BNMIncludes.hpp>

namespace Oculus {
	namespace Interaction {
		namespace HandGrab {
			class AutoMoveTowardsTarget : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Oculus.Interaction.HandGrab", "AutoMoveTowardsTarget", BNM::Image("Oculus.Interaction.dll"));
				}
				
				/* @brief Orig Type: Oculus.Interaction.HandGrab.PoseTravelData */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T _travellingData() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_travellingData");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Oculus.Interaction.HandGrab.PoseTravelData */
				void set__travellingData(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_travellingData");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Oculus.Interaction.IPointableElement */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T _pointableElement() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_pointableElement");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Oculus.Interaction.IPointableElement */
				void set__pointableElement(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_pointableElement");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T $Aborting$() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$Aborting$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set_$Aborting$(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("$Aborting$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Action`1<Oculus.Interaction.HandGrab.AutoMoveTowardsTarget> */
				template <typename T = void* /*GENERICTYPE*/> T WhenAborted() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("WhenAborted");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Action`1<Oculus.Interaction.HandGrab.AutoMoveTowardsTarget> */
				void set_WhenAborted(void* /*GENERICTYPE*/ value) {
					static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("WhenAborted");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Oculus.Interaction.UniqueIdentifier */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T _identifier() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_identifier");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Oculus.Interaction.UniqueIdentifier */
				void set__identifier(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_identifier");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Oculus.Interaction.Tween */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T _tween() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_tween");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Oculus.Interaction.Tween */
				void set__tween(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_tween");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.Pose */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T _target() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_target");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.Pose */
				void set__target(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_target");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.Pose */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T _source() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_source");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.Pose */
				void set__source(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_source");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T _eventRegistered() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_eventRegistered");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set__eventRegistered(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("_eventRegistered");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: UnityEngine.Pose */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_Pose() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Pose", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T get_Stopped() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Stopped", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T get_Aborting() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Aborting", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_Aborting(bool $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_Aborting", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T get_Identifier() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Identifier", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T MoveTo(BNM::IL2CPP::Il2CppObject* target) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("MoveTo", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](target);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T UpdateTarget(BNM::IL2CPP::Il2CppObject* target) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdateTarget", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](target);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T StopAndSetPose(BNM::IL2CPP::Il2CppObject* pose) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("StopAndSetPose", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](pose);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Tick() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Tick", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T HandlePointerEventRaised(BNM::IL2CPP::Il2CppObject* evt) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("HandlePointerEventRaised", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](evt);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T AbortSelfAligment() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AbortSelfAligment", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T GeneratePointerEvent(int pointerEventType) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GeneratePointerEvent", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](pointerEventType);
				}
				
			};
		}
	}
}
