#pragma once
#include <BNMIncludes.hpp>

namespace System {
	class OperationCanceledException : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("System", "OperationCanceledException", BNM::Image("mscorlib.dll"));
		}
		
		/* @brief Orig Type: System.Threading.CancellationToken */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T _cancellationToken() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_cancellationToken");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Threading.CancellationToken */
		void set__cancellationToken(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_cancellationToken");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.Threading.CancellationToken */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T get_CancellationToken() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_CancellationToken", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_CancellationToken(BNM::IL2CPP::Il2CppObject* $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_CancellationToken", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		
	};
}
