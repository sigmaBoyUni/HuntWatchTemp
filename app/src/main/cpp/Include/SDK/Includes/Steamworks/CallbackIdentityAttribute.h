#pragma once
#include <BNMIncludes.hpp>

namespace Steamworks {
	class CallbackIdentityAttribute : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("Steamworks", "CallbackIdentityAttribute", BNM::Image("Assembly-CSharp-firstpass.dll"));
		}
		
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T $Identity$() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$Identity$");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		void set_$Identity$(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("$Identity$");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T get_Identity() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Identity", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_Identity(int $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_Identity", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		
	};
}
