#pragma once
#include <BNMIncludes.hpp>

namespace System {
	class Tuple

	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("System", "Tuple", BNM::Image("mscorlib.dll"));
		}
		
		
		/* @brief Orig Type: System.Tuple`2<T1,T2> */
		template <typename T = void* /*GENERICTYPE*/> static T Create(void* item1, void* item2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Create", 2);
			return __bnm__method__(item1, item2);
		}
		/* @brief Orig Type: System.Tuple`3<T1,T2,T3> */
		template <typename T = void* /*GENERICTYPE*/> static T Create_1(void* item1, void* item2, void* item3) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Create", 3);
			return __bnm__method__(item1, item2, item3);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T CombineHashCodes(int h1, int h2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CombineHashCodes", 2);
			return __bnm__method__(h1, h2);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T CombineHashCodes_1(int h1, int h2, int h3) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CombineHashCodes", 3);
			return __bnm__method__(h1, h2, h3);
		}
		
	};
}
