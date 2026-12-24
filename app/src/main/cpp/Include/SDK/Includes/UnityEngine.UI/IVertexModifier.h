#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace UI {
		class IVertexModifier
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.UI", "IVertexModifier", BNM::Image("UnityEngine.UI.dll"));
			}
			
			
			/* @brief Orig Type: System.Void */
			template <typename T = void> T ModifyVertices(void* /*GENERICTYPE*/ verts) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ModifyVertices", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](verts);
			}
			
		};
	}
}
