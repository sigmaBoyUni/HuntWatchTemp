#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class CopyHelper : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "CopyHelper", BNM::Image("Pathfinding.Ionic.Zip.Reduced.dll"));
		}
		
		/* @brief Orig Type: System.Text.RegularExpressions.Regex */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T re() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("re");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Text.RegularExpressions.Regex */
		static void set_re(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("re");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T callCount() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("callCount");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		static void set_callCount(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("callCount");
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> static T AppendCopyToFileName(BNM::Structures::Mono::String* f) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AppendCopyToFileName", 1);
			return __bnm__method__(f);
		}
		
	};
}
