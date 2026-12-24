#pragma once
#include <BNMIncludes.hpp>

namespace TMPro {
	class TMP_InputValidator : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("TMPro", "TMP_InputValidator", BNM::Image("Unity.TextMeshPro.dll"));
		}
		
		
		/* @brief Orig Type: System.Char */
		template <typename T = char> T Validate(BNM::IL2CPP::Il2CppObject* text, BNM::IL2CPP::Il2CppObject* pos, char ch) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Validate", 3);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](text, pos, ch);
		}
		
	};
}
