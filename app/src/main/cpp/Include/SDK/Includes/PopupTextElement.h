#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class PopupTextElement : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "PopupTextElement", BNM::Image("UnityEngine.UIElementsModule.dll"));
		}
		
		
		/* @brief Orig Type: UnityEngine.Vector2 */
		template <typename T = BNM::Structures::Unity::Vector2> T DoMeasure(float desiredWidth, int widthMode, float desiredHeight, int heightMode) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DoMeasure", 4);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](desiredWidth, widthMode, desiredHeight, heightMode);
		}
		
	};
}
