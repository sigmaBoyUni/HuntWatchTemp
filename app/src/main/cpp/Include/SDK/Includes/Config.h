#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class Config : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "Config", BNM::Image("Pathfinding.Ionic.Zip.Reduced.dll"));
		}
		
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T GoodLength() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("GoodLength");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		void set_GoodLength(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("GoodLength");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T MaxLazy() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("MaxLazy");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		void set_MaxLazy(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("MaxLazy");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T NiceLength() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("NiceLength");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		void set_NiceLength(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("NiceLength");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T MaxChainLength() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("MaxChainLength");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		void set_MaxChainLength(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("MaxChainLength");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: Pathfinding.Ionic.Zlib.DeflateFlavor */
		template <typename T = int> T Flavor() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Flavor");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: Pathfinding.Ionic.Zlib.DeflateFlavor */
		void set_Flavor(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("Flavor");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: Pathfinding.Ionic.Zlib.DeflateManager/Config[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T Table() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Table");
			return __bnm__field__();
		}
		/* @param value Orig Type: Pathfinding.Ionic.Zlib.DeflateManager/Config[] */
		static void set_Table(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
			static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("Table");
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: Pathfinding.Ionic.Zlib.DeflateManager/Config */
		template <typename T = GlobalNamespace::Config*> static T Lookup(int level) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Lookup", 1);
			return __bnm__method__(level);
		}
		
	};
}
