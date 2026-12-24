#pragma once
#include <BNMIncludes.hpp>

namespace LitJson {
	struct ArrayMetadata
	{
		static BNM::Class StaticClass() {
			return BNM::Class("LitJson", "ArrayMetadata", BNM::Image("Assembly-CSharp.dll"));
		}
		
		BNM::MonoType* element_type;
		bool is_array;
		bool is_list;
		
		
	};
}
