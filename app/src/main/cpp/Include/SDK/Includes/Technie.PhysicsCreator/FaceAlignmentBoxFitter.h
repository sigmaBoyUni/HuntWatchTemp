#pragma once
#include <BNMIncludes.hpp>

namespace Technie {
	namespace PhysicsCreator {
		class FaceAlignmentBoxFitter : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Technie.PhysicsCreator", "FaceAlignmentBoxFitter", BNM::Image("TechniePhysicsCreator.dll"));
			}
			
			
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Fit(BNM::IL2CPP::Il2CppObject* hull, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* meshVertices, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* meshIndices) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Fit", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](hull, meshVertices, meshIndices);
			}
			/* @brief Orig Type: Technie.PhysicsCreator.TriangleBucket */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T FindBestBucket(BNM::IL2CPP::Il2CppObject* tri, float thresholdAngleDeg, void* /*GENERICTYPE*/ buckets) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FindBestBucket", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](tri, thresholdAngleDeg, buckets);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T MergeClosestBuckets(void* /*GENERICTYPE*/ buckets) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("MergeClosestBuckets", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](buckets);
			}
			/* @brief Orig Type: Technie.PhysicsCreator.ConstructionPlane */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T CreateConstructionPlane(BNM::IL2CPP::Il2CppObject* primaryBucket, BNM::IL2CPP::Il2CppObject* secondaryBucket, BNM::IL2CPP::Il2CppObject* tertiaryBucket) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateConstructionPlane", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](primaryBucket, secondaryBucket, tertiaryBucket);
			}
			
		};
	}
}
