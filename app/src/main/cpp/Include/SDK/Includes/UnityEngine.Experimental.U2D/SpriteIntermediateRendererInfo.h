#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace Experimental {
		namespace U2D {
			struct SpriteIntermediateRendererInfo
			{
				static BNM::Class StaticClass() {
					return BNM::Class("UnityEngine.Experimental.U2D", "SpriteIntermediateRendererInfo", BNM::Image("UnityEngine.CoreModule.dll"));
				}
				
				int SpriteID;
				int TextureID;
				int MaterialID;
				BNM::Structures::Unity::Color Color;
				BNM::IL2CPP::Il2CppObject* Transform;
				BNM::IL2CPP::Il2CppObject* Bounds;
				int Layer;
				int SortingLayer;
				int SortingOrder;
				BNM::Types::ulong SceneCullingMask;
				BNM::Types::nuint IndexData;
				BNM::Types::nuint VertexData;
				int IndexCount;
				int VertexCount;
				int ShaderChannelMask;
				
				
			};
		}
	}
}
