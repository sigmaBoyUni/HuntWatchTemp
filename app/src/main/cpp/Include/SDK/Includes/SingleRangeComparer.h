#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class SingleRangeComparer : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "SingleRangeComparer", BNM::Image("System.dll"));
		}
		
		/* @brief Orig Type: System.Text.RegularExpressions.RegexCharClass/SingleRangeComparer */
		template <typename T = GlobalNamespace::SingleRangeComparer*> static T Instance() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Instance");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Text.RegularExpressions.RegexCharClass/SingleRangeComparer */
		static void set_Instance(GlobalNamespace::SingleRangeComparer* value) {
			static BNM::Field<GlobalNamespace::SingleRangeComparer*> __bnm__field__ = StaticClass().GetField("Instance");
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T Compare(BNM::IL2CPP::Il2CppObject* x, BNM::IL2CPP::Il2CppObject* y) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Compare", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](x, y);
		}
		
	};
}
