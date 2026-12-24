#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Runtime {
		namespace Serialization {
			namespace Formatters {
				namespace Binary {
					class SerObjectInfoInit : public BNM::IL2CPP::Il2CppObject
					{
						public:
						static BNM::Class StaticClass() {
							return BNM::Class("System.Runtime.Serialization.Formatters.Binary", "SerObjectInfoInit", BNM::Image("mscorlib.dll"));
						}
						
						/* @brief Orig Type: System.Collections.Hashtable */
						template <typename T = BNM::IL2CPP::Il2CppObject*> T seenBeforeTable() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("seenBeforeTable");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							return __bnm__field__();
						}
						/* @param value Orig Type: System.Collections.Hashtable */
						void set_seenBeforeTable(BNM::IL2CPP::Il2CppObject* value) {
							static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("seenBeforeTable");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							__bnm__field__.Set(value);
						}
						/* @brief Orig Type: System.Int32 */
						template <typename T = int> T objectInfoIdCount() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("objectInfoIdCount");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							return __bnm__field__();
						}
						/* @param value Orig Type: System.Int32 */
						void set_objectInfoIdCount(int value) {
							static BNM::Field<int> __bnm__field__ = StaticClass().GetField("objectInfoIdCount");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							__bnm__field__.Set(value);
						}
						/* @brief Orig Type: System.Runtime.Serialization.Formatters.Binary.SerStack */
						template <typename T = BNM::IL2CPP::Il2CppObject*> T oiPool() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("oiPool");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							return __bnm__field__();
						}
						/* @param value Orig Type: System.Runtime.Serialization.Formatters.Binary.SerStack */
						void set_oiPool(BNM::IL2CPP::Il2CppObject* value) {
							static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("oiPool");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							__bnm__field__.Set(value);
						}
						
						
					};
				}
			}
		}
	}
}
