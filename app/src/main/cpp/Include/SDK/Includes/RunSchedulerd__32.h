#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	struct $RunScheduler$d__32
	{
		static BNM::Class StaticClass() {
			return BNM::Class("", "<RunScheduler>d__32", BNM::Image("System.dll"));
		}
		
		int $$1__state;
		BNM::IL2CPP::Il2CppObject* $$t__builder;
		BNM::IL2CPP::Il2CppObject* $$4__this;
		BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* $operationArray$5__2;
		BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* $idleArray$5__3;
		void* /*GENERICTYPE*/ $taskList$5__4;
		void* /*GENERICTYPE*/ $schedulerTask$5__5;
		bool $finalCleanup$5__6;
		void* /*GENERICTYPE*/ $$u__1;
		
		
	};
}
