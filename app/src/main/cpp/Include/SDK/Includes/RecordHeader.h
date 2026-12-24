#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	struct RecordHeader
	{
		static BNM::Class StaticClass() {
			return BNM::Class("", "RecordHeader", BNM::Image("Unity.InputSystem.dll"));
		}
		
		double time;
		BNM::Types::uint version;
		int controlIndex;
		BNM::IL2CPP::Il2CppObject* m_StateWithoutControlIndex;
		BNM::IL2CPP::Il2CppObject* m_StateWithControlIndex;
		static int kSizeWithControlIndex;
		static int kSizeWithoutControlIndex;
		
		
	};
}
