#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class PipelineEntry : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "PipelineEntry", BNM::Image("System.dll"));
		}
		
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> T Command() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Command");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.String */
		void set_Command(BNM::Structures::Mono::String* value) {
			static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("Command");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Net.CommandStream/PipelineEntryFlags */
		template <typename T = int> T Flags() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Flags");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Net.CommandStream/PipelineEntryFlags */
		void set_Flags(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("Flags");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T HasFlag(int flags) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("HasFlag", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](flags);
		}
		
	};
}
