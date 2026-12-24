#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace UI {
		class IMeshModifier
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.UI", "IMeshModifier", BNM::Image("UnityEngine.UI.dll"));
			}
			
			
			/* @brief Orig Type: System.Void */
			template <typename T = void> T ModifyMesh(BNM::IL2CPP::Il2CppObject* mesh) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ModifyMesh", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](mesh);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T ModifyMesh_1(BNM::IL2CPP::Il2CppObject* verts) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ModifyMesh", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](verts);
			}
			
		};
	}
}
