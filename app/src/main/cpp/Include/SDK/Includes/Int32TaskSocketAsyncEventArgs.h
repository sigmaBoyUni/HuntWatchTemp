#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class Int32TaskSocketAsyncEventArgs : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "Int32TaskSocketAsyncEventArgs", BNM::Image("System.dll"));
		}
		
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T _wrapExceptionsInIOExceptions() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_wrapExceptionsInIOExceptions");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set__wrapExceptionsInIOExceptions(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("_wrapExceptionsInIOExceptions");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		
	};
}
