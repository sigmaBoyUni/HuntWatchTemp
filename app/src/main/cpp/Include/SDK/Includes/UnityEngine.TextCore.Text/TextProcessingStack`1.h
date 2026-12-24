#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace TextCore {
		namespace Text {
			struct TextProcessingStack$1
			{
				static BNM::Class StaticClass() {
					return BNM::Class("UnityEngine.TextCore.Text", "TextProcessingStack`1", BNM::Image("UnityEngine.TextCoreTextEngineModule.dll"));
				}
				
				void* itemStack;
				int index;
				void* m_DefaultItem;
				int m_Capacity;
				int m_RolloverSize;
				int m_Count;
				
				
			};
		}
	}
}
