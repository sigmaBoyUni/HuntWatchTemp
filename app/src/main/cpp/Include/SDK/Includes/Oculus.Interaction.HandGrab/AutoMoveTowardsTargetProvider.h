#pragma once
#include <BNMIncludes.hpp>

namespace Oculus {
	namespace Interaction {
		namespace HandGrab {
			class AutoMoveTowardsTargetProvider : public BNM::UnityEngine::MonoBehaviour
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Oculus.Interaction.HandGrab", "AutoMoveTowardsTargetProvider", BNM::Image("Oculus.Interaction.dll"));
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
				/* @brief Orig Type: UnityEngine.Object */
				template <typename T = BNM::UnityEngine::Object*> T _pointableElement() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_pointableElement");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.Object */
				void set__pointableElement(BNM::UnityEngine::Object* value) {
					static BNM::Field<BNM::UnityEngine::Object*> __bnm__field__ = StaticClass().GetField("_pointableElement");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Oculus.Interaction.IPointableElement */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T $PointableElement$() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$PointableElement$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Oculus.Interaction.IPointableElement */
				void set_$PointableElement$(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("$PointableElement$");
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
				/* @brief Orig Type: System.Collections.Generic.List`1<Oculus.Interaction.HandGrab.AutoMoveTowardsTarget> */
				template <typename T = void* /*GENERICTYPE*/> T _movers() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_movers");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Collections.Generic.List`1<Oculus.Interaction.HandGrab.AutoMoveTowardsTarget> */
				void set__movers(void* /*GENERICTYPE*/ value) {
					static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("_movers");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: Oculus.Interaction.HandGrab.PoseTravelData */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_TravellingData() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_TravellingData", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_TravellingData(BNM::IL2CPP::Il2CppObject* $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_TravellingData", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: Oculus.Interaction.IPointableElement */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_PointableElement() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_PointableElement", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_PointableElement(BNM::IL2CPP::Il2CppObject* $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_PointableElement", 1);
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
				template <typename T = void> T LateUpdate() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("LateUpdate", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: Oculus.Interaction.IMovement */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T CreateMovement() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateMovement", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T HandleAborted(BNM::IL2CPP::Il2CppObject* mover) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("HandleAborted", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](mover);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T InjectAllAutoMoveTowardsTargetProvider(BNM::IL2CPP::Il2CppObject* pointableElement) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectAllAutoMoveTowardsTargetProvider", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](pointableElement);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T InjectPointableElement(BNM::IL2CPP::Il2CppObject* pointableElement) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectPointableElement", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](pointableElement);
				}
				
			};
		}
	}
}
