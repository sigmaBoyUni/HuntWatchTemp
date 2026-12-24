#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class HTTP_RESPONSE_HEADER_ID

	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "HTTP_RESPONSE_HEADER_ID", BNM::Image("System.dll"));
		}
		
		/* @brief Orig Type: System.Collections.Hashtable */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T m_Hashtable() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_Hashtable");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Collections.Hashtable */
		static void set_m_Hashtable(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_Hashtable");
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T IndexOfKnownHeader(BNM::Structures::Mono::String* HeaderName) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IndexOfKnownHeader", 1);
			return __bnm__method__(HeaderName);
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> static T ToString(int position) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToString", 1);
			return __bnm__method__(position);
		}
		
	};
}
