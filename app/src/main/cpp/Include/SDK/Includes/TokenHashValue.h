#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class TokenHashValue : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "TokenHashValue", BNM::Image("mscorlib.dll"));
		}
		
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> T tokenString() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("tokenString");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.String */
		void set_tokenString(BNM::Structures::Mono::String* value) {
			static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("tokenString");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.TokenType */
		template <typename T = int> T tokenType() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("tokenType");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.TokenType */
		void set_tokenType(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("tokenType");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T tokenValue() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("tokenValue");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		void set_tokenValue(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("tokenValue");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		
	};
}
