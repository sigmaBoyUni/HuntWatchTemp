#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class HttpApi

	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "HttpApi", BNM::Image("System.dll"));
		}
		
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T HttpHeaderRequestMaximum() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("HttpHeaderRequestMaximum");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		static void set_HttpHeaderRequestMaximum(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("HttpHeaderRequestMaximum");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T HttpHeaderResponseMaximum() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("HttpHeaderResponseMaximum");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		static void set_HttpHeaderResponseMaximum(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("HttpHeaderResponseMaximum");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.String[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T m_Strings() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_Strings");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.String[] */
		static void set_m_Strings(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
			static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("m_Strings");
			__bnm__field__.Set(value);
		}
		
		
	};
}
