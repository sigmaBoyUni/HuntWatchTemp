#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class MeshRectInfo : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "MeshRectInfo", BNM::Image("MeshBakerCore.dll"));
		}
		
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T vertIdx() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("vertIdx");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		void set_vertIdx(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("vertIdx");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T triIdx() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("triIdx");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		void set_triIdx(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("triIdx");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T atlasIdx() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("atlasIdx");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		void set_atlasIdx(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("atlasIdx");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		
	};
}
