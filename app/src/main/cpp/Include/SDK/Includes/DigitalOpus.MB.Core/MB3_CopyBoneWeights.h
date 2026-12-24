#pragma once
#include <BNMIncludes.hpp>

namespace DigitalOpus {
	namespace MB {
		namespace Core {
			class MB3_CopyBoneWeights : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("DigitalOpus.MB.Core", "MB3_CopyBoneWeights", BNM::Image("MeshBakerCore.dll"));
				}
				
				
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T CopyBoneWeightsFromSeamMeshToOtherMeshes(float radius, BNM::IL2CPP::Il2CppObject* seamMesh, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* targetMeshes, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* newBonesForSMRs, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* seamMeshBones, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* targMeshBones) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CopyBoneWeightsFromSeamMeshToOtherMeshes", 6);
					return __bnm__method__(radius, seamMesh, targetMeshes, newBonesForSMRs, seamMeshBones, targMeshBones);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T RemapBoneWeightIndexes(BNM::Structures::Mono::String* nm, BNM::IL2CPP::Il2CppObject* seamMeshBw, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* map_seamMeshIdx2targMeshIdx, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* targBones, void* /*GENERICTYPE*/ extraBones, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* seamBones) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RemapBoneWeightIndexes", 6);
					return __bnm__method__(nm, seamMeshBw, map_seamMeshIdx2targMeshIdx, targBones, extraBones, seamBones);
				}
				
			};
		}
	}
}
