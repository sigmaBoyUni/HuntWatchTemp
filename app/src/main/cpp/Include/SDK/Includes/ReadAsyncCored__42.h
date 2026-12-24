#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	struct $ReadAsyncCore$d__42
	{
		static BNM::Class StaticClass() {
			return BNM::Class("", "<ReadAsyncCore>d__42", BNM::Image("mscorlib.dll"));
		}
		
		int $$1__state;
		void* /*GENERICTYPE*/ $$t__builder;
		int count;
		int offset;
		BNM::IL2CPP::Il2CppObject* $$4__this;
		BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* buffer;
		bool useAsync;
		BNM::IL2CPP::Il2CppObject* cancellationToken;
		int $bytesToDeliver$5__2;
		int $currentOutputIndex$5__3;
		int $numWholeBlocksInBytes$5__4;
		BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* $tempInputBuffer$5__5;
		BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* $tempOutputBuffer$5__6;
		void* /*GENERICTYPE*/ $$u__1;
		
		
	};
}
