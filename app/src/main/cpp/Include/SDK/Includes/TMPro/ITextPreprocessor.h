#pragma once
#include <BNMIncludes.hpp>

namespace TMPro {
	class ITextPreprocessor
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("TMPro", "ITextPreprocessor", BNM::Image("Unity.TextMeshPro.dll"));
		}
		
		
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> T PreprocessText(BNM::Structures::Mono::String* text) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("PreprocessText", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](text);
		}
		
	};
}
