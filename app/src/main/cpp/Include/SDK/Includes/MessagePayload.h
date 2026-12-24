#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class MessagePayload : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "MessagePayload", BNM::Image("Assembly-CSharp.dll"));
		}
		
		/* @brief Orig Type: DevConsole/MessagePayload/Block[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T blocks() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("blocks");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: DevConsole/MessagePayload/Block[] */
		void set_blocks(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
			static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("blocks");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.Collections.Generic.List`1<DevConsole/MessagePayload> */
		template <typename T = void* /*GENERICTYPE*/> static T GeneratePayloads(BNM::Structures::Mono::String* username, void* /*GENERICTYPE*/ entries) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GeneratePayloads", 2);
			return __bnm__method__(username, entries);
		}
		
	};
}
