#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	struct TransformToUnitySpaceJob
	{
		static BNM::Class StaticClass() {
			return BNM::Class("", "TransformToUnitySpaceJob", BNM::Image("Oculus.VR.dll"));
		}
		
		void* /*GENERICTYPE*/ Vertices;
		void* /*GENERICTYPE*/ Normals;
		void* /*GENERICTYPE*/ UV;
		void* /*GENERICTYPE*/ BoneWeights;
		void* /*GENERICTYPE*/ MeshVerticesPosition;
		void* /*GENERICTYPE*/ MeshNormals;
		void* /*GENERICTYPE*/ MeshUV;
		void* /*GENERICTYPE*/ MeshBoneWeights;
		void* /*GENERICTYPE*/ MeshBoneIndices;
		
		
	};
}
