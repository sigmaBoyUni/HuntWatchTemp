#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	struct $WriteAsyncCore$d__49
	{
		static BNM::Class StaticClass() {
			return BNM::Class("", "<WriteAsyncCore>d__49", BNM::Image("mscorlib.dll"));
		}
		
		int $$1__state;
		BNM::IL2CPP::Il2CppObject* $$t__builder;
		int count;
		int offset;
		BNM::IL2CPP::Il2CppObject* $$4__this;
		BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* buffer;
		bool useAsync;
		BNM::IL2CPP::Il2CppObject* cancellationToken;
		int $bytesToWrite$5__2;
		int $currentInputIndex$5__3;
		int $numOutputBytes$5__4;
		BNM::IL2CPP::Il2CppObject* $$u__1;
		int $numWholeBlocksInBytes$5__5;
		BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* $tempOutputBuffer$5__6;
		
		
	};
}
