#pragma once
#include <BNMIncludes.hpp>

namespace Oculus {
	namespace Interaction {
		namespace DistanceReticles {
			class ReticleMeshDrawer : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Oculus.Interaction.DistanceReticles", "ReticleMeshDrawer", BNM::Image("Oculus.Interaction.dll"));
				}
				
				/* @brief Orig Type: UnityEngine.Object */
				template <typename T = BNM::UnityEngine::Object*> T _handGrabInteractor() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_handGrabInteractor");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.Object */
				void set__handGrabInteractor(BNM::UnityEngine::Object* value) {
					static BNM::Field<BNM::UnityEngine::Object*> __bnm__field__ = StaticClass().GetField("_handGrabInteractor");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Oculus.Interaction.HandGrab.IHandGrabInteractor */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T $HandGrabInteractor$() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$HandGrabInteractor$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Oculus.Interaction.HandGrab.IHandGrabInteractor */
				void set_$HandGrabInteractor$(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("$HandGrabInteractor$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.MeshFilter */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T _filter() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_filter");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.MeshFilter */
				void set__filter(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_filter");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.MeshRenderer */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T _renderer() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_renderer");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.MeshRenderer */
				void set__renderer(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_renderer");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Oculus.Interaction.HandGrab.PoseTravelData */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T _travelData() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_travelData");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Oculus.Interaction.HandGrab.PoseTravelData */
				void set__travelData(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_travelData");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Oculus.Interaction.IInteractorView */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T $Interactor$() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$Interactor$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Oculus.Interaction.IInteractorView */
				void set_$Interactor$(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("$Interactor$");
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
				
				/* @brief Orig Type: Oculus.Interaction.HandGrab.IHandGrabInteractor */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_HandGrabInteractor() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_HandGrabInteractor", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_HandGrabInteractor(BNM::IL2CPP::Il2CppObject* $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_HandGrabInteractor", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: Oculus.Interaction.HandGrab.PoseTravelData */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_TravelData() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_TravelData", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_TravelData(BNM::IL2CPP::Il2CppObject* $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_TravelData", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: Oculus.Interaction.IInteractorView */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_Interactor() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Interactor", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_Interactor(BNM::IL2CPP::Il2CppObject* $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_Interactor", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: UnityEngine.Component */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_InteractableComponent() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_InteractableComponent", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Reset() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Reset", 0);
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
				template <typename T = void> T Draw(BNM::IL2CPP::Il2CppObject* dataMesh) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Draw", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](dataMesh);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Hide() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Hide", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Align(BNM::IL2CPP::Il2CppObject* data) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Align", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](data);
				}
				/* @brief Orig Type: UnityEngine.Pose */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T DestinationPose(BNM::IL2CPP::Il2CppObject* data, BNM::IL2CPP::Il2CppObject* worldSnapPose) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DestinationPose", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](data, worldSnapPose);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T InjectAllReticleMeshDrawer(BNM::IL2CPP::Il2CppObject* handGrabInteractor, BNM::IL2CPP::Il2CppObject* filter, BNM::IL2CPP::Il2CppObject* renderer) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectAllReticleMeshDrawer", 3);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](handGrabInteractor, filter, renderer);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T InjectHandGrabInteractor(BNM::IL2CPP::Il2CppObject* handGrabInteractor) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectHandGrabInteractor", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](handGrabInteractor);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T InjectFilter(BNM::IL2CPP::Il2CppObject* filter) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectFilter", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](filter);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T InjectRenderer(BNM::IL2CPP::Il2CppObject* renderer) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectRenderer", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](renderer);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Startb__20_0() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("<Start>b__20_0", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				
			};
		}
	}
}
