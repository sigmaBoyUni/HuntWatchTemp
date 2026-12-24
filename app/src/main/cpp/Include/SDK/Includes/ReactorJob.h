#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	struct ReactorJob
	{
		static BNM::Class StaticClass() {
			return BNM::Class("", "ReactorJob", BNM::Image("Assembly-CSharp.dll"));
		}
		
		void* /*GENERICTYPE*/ Effectors;
		void* /*GENERICTYPE*/ Params;
		void* /*GENERICTYPE*/ Output;
		float DeltaTime;
		float FixedDeltaTime;
		
		
	};
}
