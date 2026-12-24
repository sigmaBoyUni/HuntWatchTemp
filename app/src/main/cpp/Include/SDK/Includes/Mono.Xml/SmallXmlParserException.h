#pragma once
#include <BNMIncludes.hpp>

namespace Mono {
	namespace Xml {
		class SmallXmlParserException : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Mono.Xml", "SmallXmlParserException", BNM::Image("mscorlib.dll"));
			}
			
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T line() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("line");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set_line(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("line");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T column() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("column");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set_column(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("column");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			
		};
	}
}
