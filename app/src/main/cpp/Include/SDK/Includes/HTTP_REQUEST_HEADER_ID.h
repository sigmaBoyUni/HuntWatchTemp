#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class HTTP_REQUEST_HEADER_ID

	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "HTTP_REQUEST_HEADER_ID", BNM::Image("System.dll"));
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
		
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> static T ToString(int position) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToString", 1);
			return __bnm__method__(position);
		}
		
	};
}
