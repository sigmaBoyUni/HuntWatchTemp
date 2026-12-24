#pragma once
#include <BNMIncludes.hpp>

namespace Utilities {
	class WitRuntimeStyles : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("Utilities", "WitRuntimeStyles", BNM::Image("Meta.WitAi.dll"));
		}
		
		/* @brief Orig Type: System.Single */
		template <typename T = float> static T HeaderPaddingTop() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("HeaderPaddingTop");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		static void set_HeaderPaddingTop(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("HeaderPaddingTop");
			__bnm__field__.Set(value);
		}
		
		
	};
}
