#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	struct $UploadBitsAsync$d__152
	{
		static BNM::Class StaticClass() {
			return BNM::Class("", "<UploadBitsAsync>d__152", BNM::Image("System.dll"));
		}
		
		int $$1__state;
		BNM::IL2CPP::Il2CppObject* $$t__builder;
		BNM::IL2CPP::Il2CppObject* $$4__this;
		BNM::IL2CPP::Il2CppObject* request;
		BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* header;
		BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* footer;
		BNM::IL2CPP::Il2CppObject* asyncOp;
		BNM::IL2CPP::Il2CppObject* readStream;
		BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* buffer;
		int chunkSize;
		void* /*GENERICTYPE*/ completionDelegate;
		BNM::IL2CPP::Il2CppObject* $exception$5__2;
		BNM::IL2CPP::Il2CppObject* $writeStream$5__3;
		void* /*GENERICTYPE*/ $$u__1;
		BNM::IL2CPP::Il2CppObject* $$u__2;
		BNM::IL2CPP::Il2CppObject* $$7__wrap3;
		int $bytesRead$5__5;
		void* /*GENERICTYPE*/ $$u__3;
		int $toWrite$5__6;
		
		
	};
}
