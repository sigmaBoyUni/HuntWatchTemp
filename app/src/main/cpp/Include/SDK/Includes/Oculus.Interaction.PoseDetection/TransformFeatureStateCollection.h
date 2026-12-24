#pragma once
#include <BNMIncludes.hpp>

namespace Oculus {
	namespace Interaction {
		namespace PoseDetection {
			class TransformFeatureStateCollection : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Oculus.Interaction.PoseDetection", "TransformFeatureStateCollection", BNM::Image("Oculus.Interaction.dll"));
				}
				
				/* @brief Orig Type: System.Collections.Generic.Dictionary`2<System.Int32,Oculus.Interaction.PoseDetection.TransformFeatureStateCollection/TransformStateInfo> */
				template <typename T = void* /*GENERICTYPE*/> T _idToTransformStateInfo() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_idToTransformStateInfo");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Collections.Generic.Dictionary`2<System.Int32,Oculus.Interaction.PoseDetection.TransformFeatureStateCollection/TransformStateInfo> */
				void set__idToTransformStateInfo(void* /*GENERICTYPE*/ value) {
					static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("_idToTransformStateInfo");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: System.Void */
				template <typename T = void> T RegisterConfig(BNM::IL2CPP::Il2CppObject* transformConfig, BNM::IL2CPP::Il2CppObject* jointData, void* /*GENERICTYPE*/ timeProvider) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RegisterConfig", 3);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](transformConfig, jointData, timeProvider);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T UnRegisterConfig(BNM::IL2CPP::Il2CppObject* transformConfig) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UnRegisterConfig", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](transformConfig);
				}
				/* @brief Orig Type: Oculus.Interaction.PoseDetection.FeatureStateProvider`2<Oculus.Interaction.PoseDetection.TransformFeature,System.String> */
				template <typename T = void* /*GENERICTYPE*/> T GetStateProvider(BNM::IL2CPP::Il2CppObject* transformConfig) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetStateProvider", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](transformConfig);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T SetConfig(int configId, BNM::IL2CPP::Il2CppObject* config) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetConfig", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](configId, config);
				}
				/* @brief Orig Type: Oculus.Interaction.PoseDetection.TransformConfig */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T GetConfig(int configId) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetConfig", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](configId);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T UpdateFeatureStates(int lastUpdatedFrameId, bool disableProactiveEvaluation) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdateFeatureStates", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](lastUpdatedFrameId, disableProactiveEvaluation);
				}
				
			};
		}
	}
}
