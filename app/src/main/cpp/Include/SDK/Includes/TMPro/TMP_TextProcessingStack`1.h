#pragma once
#include <BNMIncludes.hpp>

namespace TMPro {
	struct TMP_TextProcessingStack$1
	{
		static BNM::Class StaticClass() {
			return BNM::Class("TMPro", "TMP_TextProcessingStack`1", BNM::Image("Unity.TextMeshPro.dll"));
		}
		
		void* itemStack;
		int index;
		void* m_DefaultItem;
		int m_Capacity;
		int m_RolloverSize;
		int m_Count;
		static int k_DefaultCapacity;
		
		
	};
}
