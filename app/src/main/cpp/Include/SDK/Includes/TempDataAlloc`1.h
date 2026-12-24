#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	struct TempDataAlloc$1
	{
		static BNM::Class StaticClass() {
			return BNM::Class("", "TempDataAlloc`1", BNM::Image("UnityEngine.UIElementsModule.dll"));
		}
		
		int maxPoolElemCount;
		void* /*GENERICTYPE*/ pool;
		void* /*GENERICTYPE*/ excess;
		BNM::Types::uint takenFromPool;
		
		
	};
}
