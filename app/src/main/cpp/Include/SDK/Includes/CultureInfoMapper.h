#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class CultureInfoMapper

	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "CultureInfoMapper", BNM::Image("System.dll"));
		}
		
		/* @brief Orig Type: System.Collections.Generic.Dictionary`2<System.String,System.String> */
		template <typename T = void* /*GENERICTYPE*/> static T s_cultureInfoNameMap() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_cultureInfoNameMap");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Collections.Generic.Dictionary`2<System.String,System.String> */
		static void set_s_cultureInfoNameMap(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("s_cultureInfoNameMap");
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.Collections.Generic.Dictionary`2<System.String,System.String> */
		template <typename T = void* /*GENERICTYPE*/> static T CreateMap() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateMap", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> static T GetCultureInfoName(BNM::Structures::Mono::String* cultureInfoDisplayName) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetCultureInfoName", 1);
			return __bnm__method__(cultureInfoDisplayName);
		}
		
	};
}
