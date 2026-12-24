#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	struct $ParseAndValidateConnectResponseAsync$d__30
	{
		static BNM::Class StaticClass() {
			return BNM::Class("", "<ParseAndValidateConnectResponseAsync>d__30", BNM::Image("System.dll"));
		}
		
		int $$1__state;
		void* /*GENERICTYPE*/ $$t__builder;
		BNM::IL2CPP::Il2CppObject* stream;
		BNM::IL2CPP::Il2CppObject* cancellationToken;
		BNM::Structures::Mono::String* expectedSecWebSocketAccept;
		BNM::IL2CPP::Il2CppObject* options;
		bool $foundUpgrade$5__2;
		bool $foundConnection$5__3;
		bool $foundSecWebSocketAccept$5__4;
		BNM::Structures::Mono::String* $subprotocol$5__5;
		void* /*GENERICTYPE*/ $$u__1;
		
		
	};
}
