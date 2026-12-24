#pragma once
#include <BNMIncludes.hpp>

namespace LitJson {
	struct ObjectMetadata
	{
		static BNM::Class StaticClass() {
			return BNM::Class("LitJson", "ObjectMetadata", BNM::Image("Assembly-CSharp.dll"));
		}
		
		BNM::MonoType* element_type;
		bool is_dictionary;
		void* /*GENERICTYPE*/ properties;
		
		
	};
}
