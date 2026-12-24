#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	struct TimeSpanRawInfo
	{
		static BNM::Class StaticClass() {
			return BNM::Class("", "TimeSpanRawInfo", BNM::Image("mscorlib.dll"));
		}
		
		BNM::Types::byte _lastSeenTTT;
		int _tokenCount;
		int _sepCount;
		int _numCount;
		BNM::IL2CPP::Il2CppObject* _posLoc;
		BNM::IL2CPP::Il2CppObject* _negLoc;
		bool _posLocInit;
		bool _negLocInit;
		BNM::Structures::Mono::String* _fullPosPattern;
		BNM::Structures::Mono::String* _fullNegPattern;
		BNM::IL2CPP::Il2CppObject* _numbers0;
		BNM::IL2CPP::Il2CppObject* _numbers1;
		BNM::IL2CPP::Il2CppObject* _numbers2;
		BNM::IL2CPP::Il2CppObject* _numbers3;
		BNM::IL2CPP::Il2CppObject* _numbers4;
		void* /*GENERICTYPE*/ _literals0;
		void* /*GENERICTYPE*/ _literals1;
		void* /*GENERICTYPE*/ _literals2;
		void* /*GENERICTYPE*/ _literals3;
		void* /*GENERICTYPE*/ _literals4;
		void* /*GENERICTYPE*/ _literals5;
		
		
	};
}
