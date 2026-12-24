#pragma once
#include <BNMIncludes.hpp>

namespace Oculus {
	namespace Interaction {
		namespace UnityCanvas {
			class CanvasRect : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Oculus.Interaction.UnityCanvas", "CanvasRect", BNM::Image("Oculus.Interaction.dll"));
				}
				
				
				/* @brief Orig Type: UnityEngine.Vector3 */
				template <typename T = BNM::Structures::Unity::Vector3> T MeshInverseTransform(BNM::Structures::Unity::Vector3 localPosition) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("MeshInverseTransform", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](localPosition);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T GenerateMesh(BNM::IL2CPP::Il2CppObject** verts, BNM::IL2CPP::Il2CppObject** tris, BNM::IL2CPP::Il2CppObject** uvs) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GenerateMesh", 3);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](verts, tris, uvs);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T InjectAllCanvasRect(BNM::IL2CPP::Il2CppObject* canvasRenderTexture, BNM::IL2CPP::Il2CppObject* meshFilter) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectAllCanvasRect", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](canvasRenderTexture, meshFilter);
				}
				
			};
		}
	}
}
