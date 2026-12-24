#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class ListEntry : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "ListEntry", BNM::Image("System.dll"));
		}
		
		/* @brief Orig Type: System.ComponentModel.EventHandlerList/ListEntry */
		template <typename T = GlobalNamespace::ListEntry*> T _next() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_next");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.ComponentModel.EventHandlerList/ListEntry */
		void set__next(GlobalNamespace::ListEntry* value) {
			static BNM::Field<GlobalNamespace::ListEntry*> __bnm__field__ = StaticClass().GetField("_next");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Object */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T _key() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_key");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Object */
		void set__key(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_key");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Delegate */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T _handler() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_handler");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Delegate */
		void set__handler(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_handler");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		
	};
}
