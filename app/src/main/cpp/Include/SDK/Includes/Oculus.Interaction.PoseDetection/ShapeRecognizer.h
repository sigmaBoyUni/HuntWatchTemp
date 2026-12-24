#pragma once
#include <BNMIncludes.hpp>

namespace Oculus {
	namespace Interaction {
		namespace PoseDetection {
			class ShapeRecognizer : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Oculus.Interaction.PoseDetection", "ShapeRecognizer", BNM::Image("Oculus.Interaction.dll"));
				}
				
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> T _shapeName() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_shapeName");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.String */
				void set__shapeName(BNM::Structures::Mono::String* value) {
					static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("_shapeName");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Oculus.Interaction.PoseDetection.ShapeRecognizer/FingerFeatureConfigList */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T _thumbFeatureConfigs() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_thumbFeatureConfigs");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Oculus.Interaction.PoseDetection.ShapeRecognizer/FingerFeatureConfigList */
				void set__thumbFeatureConfigs(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_thumbFeatureConfigs");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Oculus.Interaction.PoseDetection.ShapeRecognizer/FingerFeatureConfigList */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T _indexFeatureConfigs() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_indexFeatureConfigs");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Oculus.Interaction.PoseDetection.ShapeRecognizer/FingerFeatureConfigList */
				void set__indexFeatureConfigs(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_indexFeatureConfigs");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Oculus.Interaction.PoseDetection.ShapeRecognizer/FingerFeatureConfigList */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T _middleFeatureConfigs() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_middleFeatureConfigs");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Oculus.Interaction.PoseDetection.ShapeRecognizer/FingerFeatureConfigList */
				void set__middleFeatureConfigs(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_middleFeatureConfigs");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Oculus.Interaction.PoseDetection.ShapeRecognizer/FingerFeatureConfigList */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T _ringFeatureConfigs() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_ringFeatureConfigs");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Oculus.Interaction.PoseDetection.ShapeRecognizer/FingerFeatureConfigList */
				void set__ringFeatureConfigs(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_ringFeatureConfigs");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Oculus.Interaction.PoseDetection.ShapeRecognizer/FingerFeatureConfigList */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T _pinkyFeatureConfigs() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_pinkyFeatureConfigs");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Oculus.Interaction.PoseDetection.ShapeRecognizer/FingerFeatureConfigList */
				void set__pinkyFeatureConfigs(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_pinkyFeatureConfigs");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: System.Collections.Generic.IReadOnlyList`1<Oculus.Interaction.PoseDetection.ShapeRecognizer/FingerFeatureConfig> */
				template <typename T = void* /*GENERICTYPE*/> T get_ThumbFeatureConfigs() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ThumbFeatureConfigs", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Collections.Generic.IReadOnlyList`1<Oculus.Interaction.PoseDetection.ShapeRecognizer/FingerFeatureConfig> */
				template <typename T = void* /*GENERICTYPE*/> T get_IndexFeatureConfigs() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_IndexFeatureConfigs", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Collections.Generic.IReadOnlyList`1<Oculus.Interaction.PoseDetection.ShapeRecognizer/FingerFeatureConfig> */
				template <typename T = void* /*GENERICTYPE*/> T get_MiddleFeatureConfigs() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_MiddleFeatureConfigs", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Collections.Generic.IReadOnlyList`1<Oculus.Interaction.PoseDetection.ShapeRecognizer/FingerFeatureConfig> */
				template <typename T = void* /*GENERICTYPE*/> T get_RingFeatureConfigs() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_RingFeatureConfigs", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Collections.Generic.IReadOnlyList`1<Oculus.Interaction.PoseDetection.ShapeRecognizer/FingerFeatureConfig> */
				template <typename T = void* /*GENERICTYPE*/> T get_PinkyFeatureConfigs() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_PinkyFeatureConfigs", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> T get_ShapeName() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ShapeName", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Collections.Generic.IReadOnlyList`1<Oculus.Interaction.PoseDetection.ShapeRecognizer/FingerFeatureConfig> */
				template <typename T = void* /*GENERICTYPE*/> T GetFingerFeatureConfigs(int finger) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetFingerFeatureConfigs", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](finger);
				}
				/* @brief Orig Type: System.Collections.Generic.IEnumerable`1<System.ValueTuple`2<Oculus.Interaction.Input.HandFinger,System.Collections.Generic.IReadOnlyList`1<Oculus.Interaction.PoseDetection.ShapeRecognizer/FingerFeatureConfig>>> */
				template <typename T = void* /*GENERICTYPE*/> T GetFingerFeatureConfigs_1() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetFingerFeatureConfigs", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T InjectAllShapeRecognizer(void* /*GENERICTYPE*/ fingerFeatureConfigs) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectAllShapeRecognizer", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](fingerFeatureConfigs);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T InjectThumbFeatureConfigs(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* configs) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectThumbFeatureConfigs", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](configs);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T InjectIndexFeatureConfigs(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* configs) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectIndexFeatureConfigs", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](configs);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T InjectMiddleFeatureConfigs(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* configs) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectMiddleFeatureConfigs", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](configs);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T InjectRingFeatureConfigs(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* configs) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectRingFeatureConfigs", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](configs);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T InjectPinkyFeatureConfigs(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* configs) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectPinkyFeatureConfigs", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](configs);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T InjectShapeName(BNM::Structures::Mono::String* shapeName) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectShapeName", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](shapeName);
				}
				/* @brief Orig Type: Oculus.Interaction.PoseDetection.ShapeRecognizer/FingerFeatureConfigList */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T InjectAllShapeRecognizerg__ReadFeatureConfigs$22_0(int finger, BNM::IL2CPP::Il2CppObject* _) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("<InjectAllShapeRecognizer>g__ReadFeatureConfigs|22_0", 2);
					return __bnm__method__(finger, _);
				}
				
			};
		}
	}
}
