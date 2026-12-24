#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class Keywords : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "Keywords", BNM::Image("System.dll"));
		}
		
		/* @brief Orig Type: System.Diagnostics.Tracing.EventKeywords */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T Default() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Default");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Diagnostics.Tracing.EventKeywords */
		static void set_Default(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("Default");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Diagnostics.Tracing.EventKeywords */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T Debug() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Debug");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Diagnostics.Tracing.EventKeywords */
		static void set_Debug(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("Debug");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Diagnostics.Tracing.EventKeywords */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T EnterExit() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("EnterExit");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Diagnostics.Tracing.EventKeywords */
		static void set_EnterExit(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("EnterExit");
			__bnm__field__.Set(value);
		}
		
		
	};
}
