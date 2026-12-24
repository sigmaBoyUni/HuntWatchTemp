#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class PathListComparer : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "PathListComparer", BNM::Image("System.dll"));
		}
		
		/* @brief Orig Type: System.Net.PathList/PathListComparer */
		template <typename T = GlobalNamespace::PathListComparer*> static T StaticInstance() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("StaticInstance");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Net.PathList/PathListComparer */
		static void set_StaticInstance(GlobalNamespace::PathListComparer* value) {
			static BNM::Field<GlobalNamespace::PathListComparer*> __bnm__field__ = StaticClass().GetField("StaticInstance");
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T System_Collections_IComparer_Compare(BNM::IL2CPP::Il2CppObject* ol, BNM::IL2CPP::Il2CppObject* $or) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("System.Collections.IComparer.Compare", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](ol, $or);
		}
		
	};
}
