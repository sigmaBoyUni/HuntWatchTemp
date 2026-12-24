#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class PreserveAttribute : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "PreserveAttribute", BNM::Image("Unity.Burst.dll"));
		}
		
		
		
	};
}
