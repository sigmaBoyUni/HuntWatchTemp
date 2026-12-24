#pragma once
#include <BNMIncludes.hpp>

namespace TMPro {
	class TMP_SelectionCaret : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("TMPro", "TMP_SelectionCaret", BNM::Image("Unity.TextMeshPro.dll"));
		}
		
		
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Cull(BNM::Structures::Unity::Rect clipRect, bool validRect) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Cull", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](clipRect, validRect);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T UpdateGeometry() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdateGeometry", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		
	};
}
